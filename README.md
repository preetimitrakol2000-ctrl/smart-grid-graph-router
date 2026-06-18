# Smart Grid Graph Routing Engine

## Project Overview
This project targets the minimization of distribution line losses in electrical sub-grids during peak usage hours by framing power grids as dynamic graphs.

## Core Architecture & DSA
- **Data Structure:** Weighted **Adjacency Lists** tracking substation topologies.
- **Algorithm:** **Dijkstra's Algorithm with Min-Priority Heap Optimization** to instantly recalculate power re-routing vectors.
- **ML Component:** A Python Random Forest pipeline that accepts environmental metrics (temperature, demand forecasts) to predict dynamically fluctuating grid line impedance weights.
