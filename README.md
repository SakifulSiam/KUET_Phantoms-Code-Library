# KUET Phantoms — ICPC Team Notebook

A comprehensive algorithm and data structure reference notebook for competitive programming contests, particularly designed for **ICPC (International Collegiate Programming Contest)**.

---

## 👥 Team Members

**Team:** `KUET_Phantoms`  
**University:** Khulna University of Engineering and Technology (KUET)

| Name |
|------|
| Sakiful Siam |
| Nihan Mahmud |
| Mohammad Adib Chowdhury |

---

## 📚 Contents

This notebook includes implementations and reference materials for:

| Category | Topics |
|----------|--------|
| **Data Structures** | DSU, Fenwick Tree, 2D Fenwick Tree, Fast BIT & Iterative SegTree, Segment Tree, Lazy Segment Tree, Static Range Queries (Sparse Table, Merge Sort Tree), Coordinate Compression, Monotonic Stack & Queue, Sqrt Decomposition, Sqrt Tricks, MO's Algorithm, Binary Trie (max XOR) |
| **Dynamic Programming** | DP Fundamentals, Knapsack & Common DP Patterns (Tree Knapsack, Bounded Knapsack, Bitset Subset-Sum, Edit Distance), LIS & LCS, Bitmask DP, Digit DP, Matrix Exponentiation, DP with Fenwick Tree, Expected Value DP |
| **Game Theory** | Nim & Game Theory Notes, Sprague-Grundy Theorem (Mex, Subtraction Game, DAG Games) |
| **Geometry** | Basic Geometry (Shared Point struct), Convex Hull |
| **Graph** | Graph Basics (BFS/DFS, Dijkstra, 0-1 BFS, Topological Sort, Kruskal, Multi-source BFS, Path Reconstruction), Grid Traversal / Bipartite Check / Cycle Detection, Bellman-Ford, Floyd-Warshall, Articulation Points & Bridges, SCC + Condensed DAG, Tree Queries (LCA, Euler Tour, Tree Diameter), Tree DP (Rerooting), Eulerian Path & Circuit |
| **Math** | Basic Math & Mod Ops (`floorDiv`, `ceilDiv`, `safeLcm`, `__int128` `binpow`), Sieve (Linear SPF & Segmented Sieve), Modular Inverse, CRT, Linear Diophantine Equation, Euler Phi & Mobius, Sum of Divisors, Exact GCD Counting, Combinatorics & Probability, Lucas Theorem |
| **Misc** | Template (Fast IO, RNG, Debug Macro, Compile Flags, pb_ds Ordered Set, Custom Hash, __int128 IO, Stress-test), Contest Checklist & Complexity Table, STL Reference & Parsing Gotchas, Bit Hacks, XOR Hashing |
| **Searching** | Basic Binary Search, Basic Array Patterns (Prefix Sum, Diff Array, Sliding Window, Two Pointers, Kadane's & Circular Max Subarray), Range & Search Techniques (2D Prefix Sum, 2D Difference Array, Ternary Search, Meet in the Middle, 4-Sum) |
| **String** | KMP, Z-Algorithm, Trie, Rolling Hash (Randomized Base), Manacher |

---

## ⚙️ Prerequisites

### Required Software

- **[Python 2/3](https://www.python.org/)** — For PDF generation script
- **[latexmk](https://www.ctan.org/pkg/latexmk/)** — For automated LaTeX compilation

---

## 🏗️ Generating the Notebook

> This Python script is a fork of the **Stanford ICPC Team's** notebook generator. The included script differs from the original — here, **directories become sections** and the **filename (without extension) becomes the subsection**. Code comments also support **LaTeX math formatting**.

### Generate PDF

Run the build script:

```bash
python generate_pdf.py
```

- The LaTeX template used by the script is `notebook.tex`
- It recognizes common file extensions for **C, C++, Java, and Python** and applies syntax highlighting automatically

### Customization

To change the **color scheme** or **add support for additional languages**, both `notebook.tex` and `generate_pdf.py` should be modified accordingly.

---

## 📁 Project Structure

```
.
├── code/                        # Algorithm implementations
│   ├── Data Structure/
│   ├── Dynamic Programming/
│   ├── Flow/
│   ├── Game Theory/
│   ├── Geometry/
│   ├── Graph/
│   ├── Math/
│   ├── Misc/
│   ├── Searching/
│   └── String/
├── math/                        # Mathematical formulas and references (LaTeX)
├── notebook.tex                 # Main LaTeX document
├── contents.tex                 # Auto-generated content file
├── notebook.pdf                 # Compiled notebook (output)
├── generate_pdf.py              # PDF generation script
└── README.md                    # This file
```

---

## ➕ Adding New Algorithms

To add a new algorithm to the notebook:

1. **Add your code file** to the appropriate directory under `code/`:

   ```bash
   # Example: Adding a new graph algorithm
   code/Graph/MyNewAlgorithm.cpp
   ```

2. **Follow naming conventions:**
   - Use descriptive filenames
   - Supported extensions: `.cpp`, `.cc`, `.java`, `.py`, `.txt`

3. **Rebuild the PDF:**

   ```bash
   python3 generate_pdf.py
   ```

The script will automatically detect and include the new file in the generated PDF.

---

## 🎨 Customization

| What to change | Where |
|---|---|
| Font sizes | `\fontsize` commands in `notebook.tex` |
| Page layout | `geometry` settings in the preamble of `notebook.tex` |
| Syntax highlighting | `minted` settings in `notebook.tex` |
| Section ordering | `generate_pdf.py` |

### Code Formatting

The notebook uses the `minted` package for syntax highlighting with:
- Line numbers
- Automatic line breaking
- Compact formatting optimized for printing

---

## 🏆 Tips for Contest Use

- Print the PDF before the contest (if allowed by rules)
- Test compilation before the contest day
- Verify all algorithms are working correctly
- Know where to find specific algorithms in the notebook
- Practice using the notebook during practice sessions

---

## 🐛 Common Issues

| Issue | Solution |
|---|---|
| `minted` Error | Ensure Pygments is installed and use `-shell-escape` flag |
| Font Errors | Install the complete TeXLive distribution |
| Missing Packages | Run `sudo tlmgr install minted fvextra catchfile xstring framed` |
| Python Script Fails | Check Python version (3.x required) and file permissions |

---

## 📄 Output

The final `notebook.pdf` includes:
- Table of contents with page numbers
- Syntax-highlighted code listings
- Mathematical formulas and theorems
- Optimized for printing in landscape format
- Compact multi-column layout

---

*Last Updated: December 2026*  
*Compiled for: ICPC and other competitive programming contests*
