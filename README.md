<p align="center"><img src="https://capsule-render.vercel.app/api?type=waving&height=240&color=gradient&text=CPP&fontSize=64&fontAlign=50&fontAlignY=38" /></p>

<p align="center">
  <img alt="C++17" src="https://img.shields.io/badge/C%2B%2B-17-00599C?logo=cplusplus&logoColor=white" />
  <img alt="Problems solved: 159" src="https://img.shields.io/badge/problems-159-4c1" />
  <img alt="USACO" src="https://img.shields.io/badge/USACO-bronze%20%7C%20silver%20%7C%20gold-1f6feb" />
  <img alt="CSES" src="https://img.shields.io/badge/judge-CSES-6f42c1" />
  <img alt="Codeforces" src="https://img.shields.io/badge/judge-Codeforces-1F8ACB" />
  <img alt="AtCoder" src="https://img.shields.io/badge/judge-AtCoder-222222" />
  <img alt="Library Checker" src="https://img.shields.io/badge/judge-Library%20Checker-2E7D32" />
  <img alt="Build: single translation unit" src="https://img.shields.io/badge/build-one%20file-lightgrey" />
</p>

**Competitive Programming Plus** — solutions to USACO, CSES, Codeforces, and
CodeChef problems, one directory per problem.

Each problem is a self-contained folder: one `main.cpp`, and the sample input
and output the judge gives. Nothing is shared between folders. A solution
compiles on its own, runs on its own, and can be read on its own.

## Layout

```
bronze/     USACO Bronze topics: simulation, greedy, complete search, casework, sorting, maps, rectangles, graphs
silver/     USACO Silver topics: binary search, prefix sums, two pointers, sorting, greedy, priority queues, graphs, trees, bitwise
gold/       USACO Gold topics: divisibility, modular arithmetic, combinatorics, dynamic programming
```

A problem lives in its own directory under a topic. Older topics group the
problems by difficulty first — `easy`, `normal`, or `hard` — and newer topics
hold the problem directories directly:

```
silver/sorting/rental/           a topic that holds problems directly
    main.cpp        the solution
    rental.in       the sample input
    rental.out      the expected output

silver/binary-search/easy/angry/ a topic that groups by difficulty first
```

## Running a solution

Compile the single file and run it in its own directory:

```bash
cd silver/sorting/rental
g++ -std=c++17 -O2 main.cpp -o main
./main
```

The compiled `main` is gitignored, so a build leaves the working tree clean.

## Input and output

USACO grades from files named after the problem. A USACO solution redirects
the standard streams onto those files in its first two lines:

```cpp
freopen("file.in", "r", stdin);
freopen("file.out", "w", stdout);
```

CSES, Codeforces, and CodeChef read standard input and write standard output,
so a solution for those judges keeps the two calls commented out and names its
local samples `file.in` and `file.out`. Running such a solution locally means
typing the sample input, or piping it in:

```bash
./main < file.in
```

The Bronze solutions open the two files directly instead, with
`std::ifstream fin` and `std::ofstream fout`. Both styles reach the same
grader; Silver moved to `freopen` so that `std::cin` and `std::cout` work
unchanged on every judge.

## Solution conventions

Every solution opens with two comment lines that say where the problem comes
from and what solves it:

```cpp
// * https://usaco.org/index.php?page=viewproblem2&cpid=787
// ? Prefix sum, Suffix sum, 2 Pointer
```

The `// *` line links the problem statement. The `// ?` line lists the
techniques, so a topic directory can be searched by technique rather than by
problem name.

A third header line carries the judge's difficulty rating, as a bare number:

```cpp
// ! 1900
```

The rating places the problem on the scale its own judge publishes. A problem
whose judge publishes no rating leaves the line out.

Inside the body, `// !` marks the trap that a first attempt falls into — an
overflow that needs `long long`, a bound that is `< R` rather than `<= R`, a
pointer that starts uninitialized. These are the notes worth rereading before
a contest.

A problem whose reasoning takes more than a comment carries a write-up beside
`main.cpp`, named `sol.md` or `solution.md`. The write-up derives the solution:
what the problem turns into, why the counting has no gaps and no repeats, and
where the formula comes from.
Some write-ups instead walk one worked example through the whole argument, and
close with a question to answer before the next attempt. These notes are
written in Chinese.

## Topics

### Bronze

| Topic | Problems | What it drills |
|---|---|---|
| [`simulation`](bronze/simulation) | 19 | Follow the statement step by step, exactly as written |
| [`greedy`](bronze/greedy) | 7 | Prove that the locally best choice stays best |
| [`complete-search-recursion`](bronze/complete-search-recursion) | 5 | Enumerate permutations and subsets by recursion |
| [`complete-search`](bronze/complete-search) | 4 | Enumerate every candidate when the input is small |
| [`rectangle`](bronze/rectangle) | 3 | Overlap, union, and area of axis-aligned rectangles |
| [`casework`](bronze/casework) | 2 | Split the input into cases that each have one answer |
| [`sorting`](bronze/sorting) | 2 | Sort first, then read the answer off the order |
| [`maps`](bronze/maps) | 1 | Count and look up with `std::map` and `std::set` |
| [`graph`](bronze/graph) | 1 | Walk a small graph by flood fill |

### Silver

| Topic | Problems | What it drills |
|---|---|---|
| [`binary-search`](silver/binary-search) | 15 | Binary search on the answer, and on a sorted array |
| [`prefix-sum`](silver/prefix-sum) | 12 | Range sums in O(1), 1D and 2D, plus difference arrays |
| [`two-pointer`](silver/two-pointer) | 8 | Slide a window over a sorted array in O(n) |
| [`sorting`](silver/sorting) | 8 | Sort or compress the coordinates first, then sweep the order |
| [`greedy`](silver/greedy) | 12 | Take the best choice at each step, after sorting |
| [`priority-queue`](silver/priority-queue) | 5 | Keep the open candidates in a heap and pop the best one |
| [`graph-travel`](silver/graph-travel) | 14 | Walk the graph by BFS or DFS: components, two-coloring, cycles, bridges |
| [`flood-fill`](silver/flood-fill) | 5 | Grow a region outward from a starting cell, one grid step at a time |
| [`tree`](silver/tree) | 12 | Walk a tree by DFS or BFS: subtree sizes, diameter, distances, rerooting |
| [`bitwise`](silver/bitwise) | 9 | Work bit by bit: XOR tricks, prefix XOR, and per-bit counting |
| [`functional-graph`](silver/functional-graph) | 1 | Walk a graph where each vertex has one outgoing edge, and find its cycle |

### Gold

| Topic | Problems | What it drills |
|---|---|---|
| [`divisibility`](gold/divisibility) | 3 | Factor into primes, then count with Euler's totient and coprimality |
| [`modular-arithmetic`](gold/modular-arithmetic) | 3 | Fast power, Fermat's little theorem, and modular inverses |
| [`combinatorics`](gold/combinatorics) | 4 | Count with factorials, inverse factorials, and recurrences modulo a prime |
| [`dp`](gold/dp) | 4 | Build the answer from smaller states held in a table |

## Releases

### 2026-11-25 to 2026-11-29

Gold opened a dynamic programming topic, and combinatorics grew to four
problems. These solutions are single `.cpp` files, without sample files.

- **`gold/combinatorics/easy/candy-lottery.cpp`** — [CSES Candy Lottery](https://cses.fi/problemset/task/1727).
  Sums `m · P(max = m)` over every `m`. The chance that the maximum is `m`
  equals `(m/k)^n - ((m-1)/k)^n`. The output rounds half to even by hand, at
  six decimals.
- **`gold/combinatorics/easy/distributing-apples.cpp`** — [CSES Distributing Apples](https://cses.fi/problemset/task/1716).
  Counts the splits with stars and bars, as `C(n + m - 1, n - 1)` modulo
  `1e9+7`.
- **`gold/dp/frog-i.cpp`** — [AtCoder DP Frog 1](https://atcoder.jp/contests/dp/tasks/dp_a).
  Pulls each stone's lowest cost from the one or two stones before it.
- **`gold/dp/mortal-kombat-tower.cpp`** — [Codeforces 1418C](https://codeforces.com/problemset/problem/1418/C).
  Keeps the fewest skip points per boss and per next player. Each turn kills
  one or two bosses.
- **`gold/dp/hps.cpp`** — [USACO Hoof, Paper, Scissors](https://usaco.org/index.php?page=viewproblem2&cpid=694).
  Tracks the best win count by game, switches used, and current gesture.
- **`gold/dp/increasing-frequency.cpp`** — [Codeforces 1082E](https://codeforces.com/problemset/problem/1082/E).
  Runs Kadane's scan once per value. Each value counts as +1, and each `c`
  between two copies counts as -1. The answer adds the best gain to the count
  of `c`.
- **`gold/dp/time-is-money.cpp`** holds an empty `main` for [USACO Time is Mooney](https://usaco.org/index.php?page=viewproblem2&cpid=993).
  The solution is still to write.

### 2026-11-23 to 2026-11-24

Gold added two topics: modular arithmetic and combinatorics. These five
solutions are single `.cpp` files for now, without their own folder or sample
files.

- **`gold/modular-arithmetic/exponenitiation1.cpp`** — [CSES Exponentiation](https://cses.fi/problemset/task/1095).
  Computes `a^b mod 1e9+7` with fast power: square the base and halve the
  exponent each step.
- **`gold/modular-arithmetic/exponenitiation2.cpp`** — [CSES Exponentiation II](https://cses.fi/problemset/task/1712).
  Computes `a^(b^c) mod 1e9+7`. By Fermat's little theorem, the inner power
  `b^c` can be taken modulo `1e9+6` first.
- **`gold/modular-arithmetic/santas-bot.cpp`** — [Codeforces 1279D](https://codeforces.com/contest/1279/problem/D).
  Counts how many kids want each item, then sums the chance of a valid pick.
  Each division becomes a multiply by a modular inverse, found with Fermat's
  little theorem.
- **`gold/combinatorics/easy/binomial-coefficients.cpp`** — [CSES Binomial Coefficients](https://cses.fi/problemset/task/1079).
  Builds factorials up to 10⁶ and their modular inverses once, then answers
  each query as `a! / (b! (a-b)!)`.
- **`gold/combinatorics/easy/montmort-number.cpp`** — [Library Checker Montmort Number](https://judge.yosupo.jp/problem/montmort_number_mod).
  Counts derangements with the recurrence `D(n) = (n-1)(D(n-1) + D(n-2))`,
  taken modulo `M`.

### 2026-11-02

Gold opened with a divisibility topic of three problems. Each one factors a
number into primes by trial division up to its square root.

- **`gold/divisibility/easy/etf`** — [SPOJ ETF](https://www.spoj.com/problems/ETF/).
  Computes Euler's totient. It starts from `n` and removes the share
  `result / p` once for each distinct prime factor `p`.
- **`gold/divisibility/easy/product-1-mod-N`** — [Codeforces 1514C](https://codeforces.com/problemset/problem/1514/C).
  Keeps every number below `n` that is coprime to `n`, and multiplies them
  modulo `n`. When the product is not 1, the product itself is one of the kept
  numbers, so dropping it leaves a product of 1. The running product is reduced
  modulo `n` at each step, so it never overflows.
- **`gold/divisibility/easy/power-products`** — [Codeforces 1225D](https://codeforces.com/contest/1225/problem/D).
  Reduces each prime exponent modulo `k` to get a normal form, and builds the
  partner value that completes every exponent to a multiple of `k`. A hash map
  counts the normal forms already seen, and each number adds the count of its
  partner. A partner above 10⁵ cannot exist in the input, so the build stops
  early instead of overflowing.

### 2026-10-14 to 2026-10-16

Silver grew a bitwise topic and a functional-graph topic, and tree grew a
`normal` level.

- **`silver/bitwise` holds nine problems** from Codeforces, AtCoder, and USACO,
  among them [Data Structures Fan](https://codeforces.com/contest/1872/problem/E),
  [Lisa and the Martians](https://codeforces.com/contest/1851/problem/F),
  [Soulmates](https://usaco.org/index.php?page=viewproblem2&cpid=1182), and
  [Xor Sigma Problem](https://atcoder.jp/contests/abc365/tasks/abc365_e).
  Five of them carry a `solution.md`, in Chinese.
- **`silver/functional-graph/coop-game`** — [Codeforces 1137D](https://codeforces.com/contest/1137/problem/D),
  an interactive problem that finds where a path joins a cycle.
- **`silver/tree/easy`** added [Family Tree](https://usaco.org/index.php?page=viewproblem2&cpid=833)
  and [Grass Planting](https://usaco.org/index.php?page=viewproblem2&cpid=894).
- **`silver/tree/normal`** opened with the CSES
  [Tree Diameter](https://cses.fi/problemset/task/1131/),
  [Tree Distances I](https://cses.fi/problemset/task/1132/), and
  [Tree Distances II](https://cses.fi/problemset/task/1133), plus
  [Minimize Diameter](https://codeforces.com/gym/104536/problem/F).

### 2026-10-28

- **`silver/prefix-sum/easy/goodsubarray`** — [Codeforces 1398C](https://codeforces.com/contest/1398/problem/C).
  `main.cpp` drops two unused includes. A new `main2.cpp` starts a second
  version that reads from `good.in`; it is a draft and does not solve the
  problem yet.

### 2026-09-16

Tree grew to six problems, with a degree-counting spread simulation, an
expected-value DFS, and a two-coloring reuse from the graph topic.

- **`silver/tree/easy/cowntagion`** — [USACO Cow-tagion](https://usaco.org/index.php?page=viewproblem2&cpid=1062).
  Counts each vertex's children from its degree, then doubles a herd size
  until it covers every child, counting the doubling days plus one day per
  child. The root counts every one of its edges as a child; every other
  vertex loses one edge to its parent.
- **`silver/tree/easy/journey`** — [Codeforces 839C](https://codeforces.com/contest/839/problem/C).
  Runs one DFS that returns each vertex's expected remaining distance: a leaf
  returns zero, and any other vertex returns one plus the average of its
  children's values. `solution.md` walks a four-vertex tree through the
  recursion, in Chinese.
- **`silver/tree/easy/milkvisits`** — [USACO Milk Visits](https://usaco.org/index.php?page=viewproblem2&cpid=968).
  Reuses the two-coloring BFS from the graph topic, growing each component
  only while the gene matches. A query answers yes when its two farms fall in
  different components, or when either farm's gene already matches the visit.

### 2026-09-14

Tree opened as a topic with three problems, and the flood-fill maze search
grew waypoints.

- **`silver/tree` holds three problems**, each an adjacency-list DFS or BFS
  over an unrooted or rooted tree.
- **`silver/tree/easy/subordinates`** — [CSES Employee Hierarchy](https://cses.fi/problemset/task/1674).
  DFS sums each vertex's subtree size and prints it minus one, dropping the
  vertex from its own subordinate count.
- **`silver/tree/easy/mootube`** — [USACO Mootube](https://usaco.org/index.php?page=viewproblem2&cpid=788).
  Answers each query with a fresh BFS from the query vertex that only crosses
  edges at or above the relevance threshold.
- **`silver/tree/easy/polandball-forest`** — [Codeforces 755C](https://codeforces.com/contest/755/problem/C).
  Counts the balls that point at themselves, then pairs up the remaining
  distinct targets two at a time.
- **`silver/flood-fill/easy/ccski`** grew waypoints into the height map,
  extending the cross-country ski search from the 2026-09-11 problem set.

### 2026-09-11

Flood-fill opened as a Silver topic with five problems, and the graph topic
took the name of the search it runs.

- **`silver/graph` became `silver/graph-travel`.** The problems moved
  unchanged; the topic now names the traversal instead of the data structure.
- **`silver/flood-fill` holds five problems**, all of them a BFS that grows a
  region from its starting cell.
- **`silver/flood-fill/easy/counting-rooms`** — [CSES Counting Rooms](https://cses.fi/problemset/task/1192).
  Runs one BFS per unvisited floor cell and counts the sweeps.
- **`silver/flood-fill/easy/map-sweden`** — [Kattis Map of Sweden](https://open.kattis.com/problems/sverigekartan).
  Runs one BFS from the storm's cell over land and reports the reachable
  count, then reruns it after turning one cell to land per query.
- **`silver/flood-fill/easy/perimeter`** — [USACO Silver Perimeter](https://usaco.org/index.php?page=viewproblem2&cpid=895).
  Floods each pasture once and keeps the one with the largest area, breaking
  ties by the smaller perimeter.
- **`silver/flood-fill/easy/solve-maze`** — [Codeforces 1365D](https://codeforces.com/contest/1365/problem/D).
  Walls the open cells next to every bear, then floods from the exit and
  answers Yes only when the flood reaches no sheep and no bear.
- **`silver/flood-fill/easy/ccski`** — [USACO Cross-Country Skiing](https://usaco.org/index.php?page=viewproblem2&cpid=380).
  Binary searches the smallest height-difference tolerance a flood fill from
  one waypoint needs to reach every other waypoint.
- **`silver/binary-search/easy/mixing-water`** rewrote `solution.md` to a
  shorter derivation.

### 2026-09-06

Binary search reached temperature mixing, and the graph topic picked up a
Bellman-Ford variant.

- **`silver/binary-search/easy/mixing-water`** — [Codeforces 1359C](https://codeforces.com/problemset/problem/1359/C).
  Treats the cup count as the search variable: the average temperature after
  pouring `2k+1` cups falls as `k` grows, so the search settles between two
  neighboring values of `k` and compares which one lands closer to the
  target. `solution.md` derives the average formula and the search bound, in
  Chinese.
- **`silver/graph/normal/moo-route`** — [USACO Moo Route II](https://usaco.org/index.php?page=viewproblem2&cpid=1304).
  Relaxes flights breadth-first instead of round by round: a queue holds the
  pastures whose distance just improved, and each pasture keeps its flights
  sorted by departure time so a pointer walks only the flights that depart
  late enough to catch after the layover. The layover is skipped on the very
  first departure, from pasture 1.

### 2026-09-04

Flight Routes Check finished, the graph topic picked up two harder problems,
and prefix sums grew past plain sums.

- **`silver/graph/normal/flight-routes`** — [CSES Flight Routes Check](https://cses.fi/problemset/task/1682).
  Runs one BFS from city 1 over the graph and a second BFS from city 1 over
  the reverse graph. A city the first BFS never reaches breaks strong
  connectivity forward; a city the second BFS never reaches breaks it
  backward. The graph is strongly connected only when both sweeps cover
  every city.
- **`silver/graph/normal/moocast`** — [USACO Moocast](https://usaco.org/index.php?page=viewproblem2&cpid=669),
  the Gold companion of the Silver problem already solved.
  Binary searches the shared transmission range and checks each candidate
  with a BFS over the cows within range. The search bound is the largest
  squared distance between two cows, which needs `long long`. An unfinished
  `alt.cpp` starts a Kruskal-based alternative.
- **`silver/graph/normal/wormsort`** — [USACO Wormhole Sort](https://usaco.org/index.php?page=viewproblem2&cpid=992).
  Binary searches the minimum wormhole weight kept in the graph and checks
  each candidate with a BFS that only needs to connect the cows out of
  place. The BFS stops as soon as a second component among those cows
  appears, since one component already fails the check.
- **`silver/prefix-sum/easy/xor-queries`** — [CSES Range XOR Queries](https://cses.fi/problemset/task/1650).
  Builds a prefix XOR array and answers each range as the XOR of two prefix
  values. XOR is its own inverse, so the same difference trick that works
  for sums works here.

### 2026-09-02

Two-coloring became the graph topic's main technique, and the topic grew to
eleven problems.

- **`silver/graph/easy/bipart`** — [Codeforces 862B](https://codeforces.com/contest/862/problem/B).
  Two-colors the tree with BFS and counts the vertices of each color. A tree is
  already bipartite, so the complete bipartite graph over the two colors holds
  `cnt0 * cnt1` edges, and the answer subtracts the `n - 1` edges the tree
  already has. Both counts are `long long`, because their product overflows
  `int`.
- **`silver/graph/easy/cover-it`** — [Codeforces 1176E](https://codeforces.com/problemset/problem/1176/E).
  Stamps each vertex with its BFS depth and splits the vertices by depth
  parity, then prints the smaller group. Every vertex outside the chosen group
  has its BFS parent inside it, so the group covers every edge, and the smaller
  of two groups holds at most `n / 2` vertices. The `solution.md` derives the
  parent property from a five-vertex chain.
- **`silver/graph/easy/rank`** — [DMOJ acsl1p4](https://dmoj.ca/problem/acsl1p4).
  Draws one edge from the winner of each match to the loser, then runs a DFS
  from every player and counts the players a path returns to. Each DFS starts
  from a fresh `visited` array, which the input size allows.
- **`silver/graph/easy/revegetate`** — [USACO The Great Revegetation](https://usaco.org/index.php?page=viewproblem2&cpid=920).
  Reads each edge as `S` (same pasture) or `D` (different pasture) and colors
  the graph with BFS, printing `0` when two colors collide. Each component
  fixes its own colors up to one flip, so the answer is `2` to the power of the
  component count. The problem asks for the answer in binary, which is `1`
  followed by one `0` per component — the decimal value overflows `long long`
  at 50,000 components.
- **`silver/graph/normal/flight-routes`** — [CSES Flight Routes](https://cses.fi/problemset/task/1682).
  Holds the sample files and the two `freopen` lines. The solution is still to
  write.
- **A write-up carries either name, `sol.md` or `solution.md`.** `bipart` and
  `cover-it` use the second spelling.

### 2026-09-01

The graph topic reached bridges.

- **`silver/graph/easy/birthday`** — [Kattis Birthday](https://open.kattis.com/problems/birthday).
  Finds the bridges with Tarjan. One DFS stamps each vertex with a visit time
  `dfn` and a `low` value, the oldest vertex its subtree can climb back to, and
  a tree edge `(u, v)` is a bridge when `low[v] > dfn[u]`. The answer is `Yes`
  when the graph holds a bridge or splits into more than one component.
- **Every edge carries an index, and the DFS skips only the edge it arrived
  on.** The two directions of one edge get the indices `2i` and `2i + 1`, so
  `id ^ 1` names the opposite direction. Comparing the vertex against the
  parent instead would drop a second edge between the same two vertices, and
  that edge is exactly what stops the first one from being a bridge.
- **Two `// !` lines mark the traps.** `hasBridge = low[v] > dfn[u]` erases a
  bridge found earlier in the same sweep, so the flag is set only when the test
  passes. `dfn` doubles as the visited array, because a stamp of 0 already
  means unvisited.
- **`sol.md` derives the `low` value**, in Chinese: the DFS tree, why an
  undirected graph has back edges and no cross edges, and why the bridge test
  is strict where the articulation-point test is not.

### 2026-08-31

Graphs opened as a Silver topic, and priority queues grew past interval
scheduling.

- **`silver/graph` holds five solved problems**, all of them solved by breadth-first
  search over an adjacency list. The topic groups them under `easy`.
- **`silver/graph/easy/building-roads`** — [CSES Building Roads](https://cses.fi/problemset/task/1666).
  Runs one BFS per unvisited city and keeps the first city of each component.
  Joining every later component to the first one costs `components - 1` roads,
  which is the minimum.
- **`silver/graph/easy/building-teams`** — [CSES Building Teams](https://cses.fi/problemset/task/1668).
  Colors the graph with two colors during BFS, giving each neighbour the other
  color. An edge between two pupils of one color prints `IMPOSSIBLE` and stops.
- **`silver/graph/easy/closing`** — [USACO Closing the Farm](https://usaco.org/index.php?page=viewproblem2&cpid=644).
  Counts the components among the open barns before each closing, and answers
  `YES` when exactly one component remains. The count is a fresh BFS sweep per
  step, which the Silver input size allows.
- **`silver/graph/easy/fenceplan`** — [USACO Fence Planning](https://usaco.org/index.php?page=viewproblem2&cpid=944).
  Takes the bounding box of each component during BFS and returns the smallest
  perimeter. The perimeter needs `long long`.
- **`silver/graph/easy/moocast`** — [USACO Moocast](https://usaco.org/index.php?page=viewproblem2&cpid=668).
  Runs a BFS from every cow and keeps the largest count reached. The edges are
  directed, because one cow reaches another when its own radius covers the
  distance, so each BFS starts from a fresh `visited` array. Distances are
  compared squared, which keeps the arithmetic in integers.
- **`silver/graph/easy/birthday`** — [Kattis Birthday](https://open.kattis.com/problems/birthday).
  Reads the test cases and builds the adjacency list. The solution stops there;
  the component test is still to write.
- **`silver/priority-queue/helpcross`** — [USACO Help Cross](https://usaco.org/index.php?page=viewproblem2&cpid=714).
  Sorts the chickens by time and the cows by interval start, then pushes every
  interval that has already opened into a heap keyed on end time. Each chicken
  takes the open interval that ends first, and intervals that already closed
  are dropped on the way.
- **`silver/priority-queue/packing-regulation`** — [AtCoder ABC 214 E](https://atcoder.jp/contests/abc214/tasks/abc214_e).
  Sweeps the box indices upward and holds the balls whose range has opened in a
  heap keyed on the last index they accept. Each index takes the ball with the
  tightest deadline; a ball whose deadline has passed prints `No`.
- **`silver/priority-queue/william-robot`** — [Codeforces Gym 104002 E](https://codeforces.com/gym/104002/problem/E).
  Turns a fixed-strategy opponent into one prefix constraint: among the first
  `k` numbers, at most `⌈k/2⌉` can be kept. A min-heap takes every number and
  pops the smallest whenever the quota breaks. The `sol.md` derives the
  constraint by counting, and lists `(i + 2) / 2` as the precedence trap.
- **`silver/sorting/measurement`** — [USACO Milk Measurement](https://usaco.org/index.php?page=viewproblem2&cpid=763).
  Sorts the log entries by day and replays them, keeping each cow's amount in a
  hash map and every amount in a `std::multiset`. The leader is the largest
  amount in the multiset, and the display changes when a cow enters the top,
  leaves it, or joins a tie.
- **`silver/graph/easy/moocast` dropped `#include <endian.h>`.** The header
  ships with glibc only, so the build in the README failed on macOS.
- **`helpcross` and `birthday` filled their `// ?` line.** Both had an empty
  technique list, which leaves the directory unsearchable by technique.

### 2026-08-27

Priority queues opened as a Silver topic, and greedy grew a `normal` level for
the problems that need two strategies instead of one.

- **`silver/priority-queue` holds two problems.** Both sort the intervals by
  start time and keep the open ones in a heap, so the interval that ends first
  is always one pop away.
- **`silver/priority-queue/room-alloc`** — [CSES Room Allocation](https://cses.fi/problemset/task/1164).
  Sorts the customers by arrival and keeps the occupied rooms in a heap keyed
  on departure. A customer reuses the room that frees first when it is already
  free, and opens a new room otherwise. The number of rooms opened is the
  answer.
- **`silver/priority-queue/convention-2`** — [USACO Convention II](https://usaco.org/index.php?page=viewproblem2&cpid=859).
  Keeps the waiting cows in a heap keyed on seniority and serves the most
  senior one whenever the grass frees up. The `sol.md` rebuilds the driving
  loop around the moment the grass frees up, rather than the moment a cow
  arrives, so a cow arriving exactly then still joins the queue.
- **`silver/greedy/normal/ciel-duel`** — [Codeforces 321B](https://codeforces.com/contest/321/problem/B).
  Scores two strategies and takes the better one. The first attacks only the
  ATK cards and sums the damage. The second destroys every card Jiro holds and
  then sends the leftover cards straight at him, which only pays off when the
  cards run out exactly.
- **`silver/greedy/normal/yet-another-tour`** — [Codeforces 1783C](https://codeforces.com/contest/1783/problem/C).
  Sorts the opponents by cost and beats the cheapest ones the budget allows.
  The rank is then `n - k` or `n - k + 1`, so the solution tries one swap:
  drop the most expensive opponent bought and buy opponent `k + 1` instead.
  The `sol.md` derives the swap from a three-player example.
- **`silver/greedy/easy/cardgame`** — [USACO Cow Card Game](https://usaco.org/index.php?page=viewproblem2&cpid=573).
  Splits both hands in half and sorts each half so that Bessie meets Elsie's
  weak half with her strong cards. Two pointer walks then count the rounds
  Bessie wins.
- **`silver/greedy/easy/highcard`** — [USACO High Card Wins](https://usaco.org/index.php?page=viewproblem2&cpid=571).
  Sorts both hands ascending and walks them with two pointers. Bessie answers
  each of Elsie's cards with her cheapest card that still beats it.
- **`silver/greedy/easy/lemonade`** — [USACO Lemonade Line](https://usaco.org/index.php?page=viewproblem2&cpid=835).
  Sorts the patience values descending and counts how many cows still accept
  the queue length in front of them.
- **`silver/greedy/easy/usb-ps2`** initializes both pointers at zero. Reading
  an uninitialized pointer left the cost undefined on some inputs.
- **The header may carry a `// !` rating line**, a bare number on the judge's
  own scale. Six solutions carry one so far.

### 2026-08-25

Greedy opened as a Silver topic, and `sorting` gained its hardest problem.

- **`silver/greedy` holds seven problems**, all of them sorted first and then
  swept once. The topic groups them under `easy`.
- **`silver/greedy/easy/apartments`** — [CSES Apartments](https://cses.fi/problemset/task/1084).
  Sorts applicants and apartments, then walks both with two pointers. A pair
  matches when the apartment size falls within `k` of the wish.
- **`silver/greedy/easy/ferris-wheel`** — [CSES Ferris Wheel](https://cses.fi/problemset/task/1090).
  Sorts the weights and pairs the lightest child with the heaviest one that
  still fits. A child who fits beside a heavier partner also fits beside a
  lighter one, so the left pointer never moves alone.
- **`silver/greedy/easy/movie-festival`** — [CSES Movie Festival](https://cses.fi/problemset/task/1629).
  Sorts the movies by end time and takes each movie that starts after the
  current end. The earliest end leaves the most room for the rest.
- **`silver/greedy/easy/stick-lengths`** — [CSES Stick Lengths](https://cses.fi/problemset/task/1074).
  Sorts the sticks and cuts every one of them to the median. The total cost
  needs `long long`.
- **`silver/greedy/easy/tasks-deadlines`** — [CSES Tasks and Deadlines](https://cses.fi/problemset/task/1630).
  Sorts the tasks by duration ascending and runs them in that order. The
  shortest task first keeps the running clock lowest for everything after it.
- **`silver/greedy/easy/studying-algor`** — [Codeforces Gym 102951B](https://codeforces.com/gym/102951/problem/B).
  Sorts the durations ascending and counts how many fit inside the budget.
- **`silver/greedy/easy/usb-ps2`** — [Codeforces 762B](https://codeforces.com/contest/762/problem/B).
  Fills the USB-only and PS/2-only ports from the cheapest mice of each kind,
  then fills the shared ports by merging what is left of the two sorted lists.
- **`silver/sorting/lifeguards`** — [USACO Lifeguards](https://usaco.org/index.php?page=viewproblem2&cpid=786).
  Compresses the shift ends onto sorted unique indices and builds a difference
  array over them. One prefix sum gives the total covered time, a second one
  gives the time that a single lifeguard covers alone, and the answer drops the
  lifeguard whose alone-time is smallest.

### 2026-08-24

Coordinate compression grew into the wider `sorting` topic, and the repository
gained the documentation it never had.

- **`silver/coor-compress` became `silver/sorting`.** Every problem there
  sorts first and compresses second, so the topic now carries the name of the
  step that does the work. The problem directories moved unchanged.
- **`silver/sorting/rental`** — [USACO Rental Service](https://usaco.org/index.php?page=viewproblem2&cpid=787).
  Sorts cows, shops, and rents downward, builds a prefix sum over milk revenue
  with a two-pointer walk across shops, builds a suffix sum over rents, and
  takes the best split between the two. Revenue needs `long long`.
- **`silver/sorting/rest-customers`** — [CSES Restaurant Customers](https://cses.fi/problemset/task/1619).
  Compresses arrival and departure times onto sorted unique indices, adds +1
  and -1 into a difference array, and reads the maximum off the running sum.
- **`silver/sorting/mountains`** — [USACO Mountain View](https://usaco.org/index.php?page=viewproblem2&cpid=896).
  Turns each mountain into the interval `[x - y, x + y]`, sorts by left edge
  ascending and right edge descending, then counts the intervals whose right
  edge beats every earlier one. Those are the visible peaks.
- **`silver/sorting/covered-points-count`** — [Codeforces 1000C](https://codeforces.com/problemset/problem/1000/C).
  Compresses the interval ends onto sorted unique indices, adds +1 and -1 into
  a difference array, and sums the gap widths per coverage count. The right
  end is inclusive, so the -1 lands on `R + 1`.
- **`README.md` describes the repository**, listing every topic with its
  problem count, the build and run commands, the file naming the judges
  expect, and the meaning of the `// *`, `// ?`, and `// !` comment tags.
- **`CLAUDE.md`** records the same conventions for Claude Code, so a new
  solution lands in the right directory with the right header.
- **`.gitignore` covers macOS and build leftovers** — `.DS_Store`, `a.out`,
  object files, and debug bundles join the compiled `main`.

### 2026-08-21

Coordinate compression opened as a topic.

- **`rec-pasture`** counts the cow subsets a rectangle can enclose, by naming
  each subset with its leftmost and rightmost cow. **`static-range`** answers
  range queries after compressing the coordinates. `rec-pasture` carries a
  `sol.md` deriving its counting argument.

### 2026-08-20

Silver binary search reached the harder problems — `magic-ship`,
`meeting-place`, `multi-table`, `triptastic`, and a rewritten `mahmoud-ehab`.
Every one of them searches on the answer rather than on an array.

### 2026-08-19

The repository opened with the USACO Bronze topics — simulation, greedy,
complete search, casework, sorting, maps, rectangles, and graphs — together
with Silver prefix sums and two pointers. Silver binary search followed the
same day.
