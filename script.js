// Ensure everything runs after DOM loads
window.onload = function () {

    // --- Create the graph topology ---
    const nodes = new vis.DataSet([
        { id: 1, label: "A" },
        { id: 2, label: "B" },
        { id: 3, label: "C" },
        { id: 4, label: "D" },
        { id: 5, label: "E" }
    ]);

    const edges = new vis.DataSet([
        { from: 1, to: 2, label: "2" },
        { from: 1, to: 3, label: "5" },
        { from: 2, to: 3, label: "1" },
        { from: 2, to: 4, label: "3" },
        { from: 3, to: 5, label: "2" },
        { from: 4, to: 5, label: "3" }
    ]);

    const container = document.getElementById("network");
    const data = { nodes, edges };

    const options = {
        nodes: {
            color: { background: "#2563eb", border: "#1e3a8a" },
            font: { color: "white", size: 18 },
            shape: "circle",
            borderWidth: 2,
        },
        edges: { color: { color: "#555" }, font: { align: "top" } },
        physics: { stabilization: true },
    };

    const network = new vis.Network(container, data, options);

    // --- Build adjacency graph ---
    function buildGraph() {
        const graph = {};
        edges.forEach((edge) => {
            const cost = parseInt(edge.label);
            if (!graph[edge.from]) graph[edge.from] = {};
            if (!graph[edge.to]) graph[edge.to] = {};
            graph[edge.from][edge.to] = cost;
            graph[edge.to][edge.from] = cost;
        });
        return graph;
    }

    // --- Distance Vector Algorithm ---
    function simulateDV() {
        const graph = buildGraph();
        const dist = {};
        const nextHop = {};

        Object.keys(graph).forEach((node) => {
            dist[node] = {};
            nextHop[node] = {};
            Object.keys(graph).forEach((dest) => {
                dist[node][dest] = node === dest ? 0 : graph[node][dest] || Infinity;
                nextHop[node][dest] = graph[node][dest] ? dest : "-";
            });
        });

        let updated = true;
        while (updated) {
            updated = false;
            Object.keys(graph).forEach((i) => {
                Object.keys(graph).forEach((j) => {
                    Object.keys(graph).forEach((k) => {
                        if (dist[i][k] > dist[i][j] + dist[j][k]) {
                            dist[i][k] = dist[i][j] + dist[j][k];
                            nextHop[i][k] = nextHop[i][j];
                            updated = true;
                        }
                    });
                });
            });
        }

        document.getElementById("results").textContent =
            "=== Distance Vector Routing Tables ===\n\n" +
            JSON.stringify(dist, null, 2);
    }

    // --- Link State Algorithm (Dijkstra) ---
    function simulateLS() {
        const graph = buildGraph();
        const output = {};

        function dijkstra(start) {
            const dist = {};
            const visited = new Set();
            Object.keys(graph).forEach((v) => (dist[v] = Infinity));
            dist[start] = 0;

            while (visited.size < Object.keys(graph).length) {
                let u = Object.keys(dist)
                    .filter((v) => !visited.has(v))
                    .reduce((a, b) => (dist[a] < dist[b] ? a : b));
                visited.add(u);

                Object.keys(graph[u]).forEach((v) => {
                    if (!visited.has(v)) {
                        const alt = dist[u] + graph[u][v];
                        if (alt < dist[v]) dist[v] = alt;
                    }
                });
            }
            return dist;
        }

        Object.keys(graph).forEach((node) => {
            output[node] = dijkstra(node);
        });

        document.getElementById("results").textContent =
            "=== Link State (Dijkstra) Shortest Paths ===\n\n" +
            JSON.stringify(output, null, 2);
    }

    // --- Reset Output ---
    function resetNetwork() {
        document.getElementById("results").textContent =
            "Network reset. Click a button above to start simulation again.";
        network.fit();
    }

    // --- Attach Buttons ---
    document.getElementById("btnDV").onclick = simulateDV;
    document.getElementById("btnLS").onclick = simulateLS;
    document.getElementById("btnReset").onclick = resetNetwork;
};