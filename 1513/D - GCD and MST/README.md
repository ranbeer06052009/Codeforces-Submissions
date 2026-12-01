<h2><a href="https://codeforces.com/contest/1513/problem/D" target="_blank" rel="noopener noreferrer">1513D — GCD and MST</a></h2>

| | |
|---|---|
| **Difficulty** | 2000 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1513D](https://codeforces.com/contest/1513/problem/D) |

## Topics
`constructive algorithms` `dsu` `graphs` `greedy` `number theory` `sortings`

---

## Problem Statement

<div class="header"><div class="title">D. GCD and MST</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given an array $$$a$$$ of $$$n$$$ ($$$n \geq 2$$$) positive integers and an integer $$$p$$$. Consider an undirected weighted graph of $$$n$$$ vertices numbered from $$$1$$$ to $$$n$$$ for which the edges between the vertices $$$i$$$ and $$$j$$$ ($$$i \lt j$$$) are added in the following manner:</p><ul> <li> If $$$gcd(a_i, a_{i+1}, a_{i+2}, \dots, a_{j}) = min(a_i, a_{i+1}, a_{i+2}, \dots, a_j)$$$, then there is an edge of weight $$$min(a_i, a_{i+1}, a_{i+2}, \dots, a_j)$$$ between $$$i$$$ and $$$j$$$. </li><li> If $$$i+1=j$$$, then there is an edge of weight $$$p$$$ between $$$i$$$ and $$$j$$$. </li></ul><p>Here $$$gcd(x, y, \ldots)$$$ denotes the <a href="https://en.wikipedia.org/wiki/Greatest_common_divisor">greatest common divisor (GCD)</a> of integers $$$x$$$, $$$y$$$, ....</p><p>Note that there could be multiple edges between $$$i$$$ and $$$j$$$ if both of the above conditions are true, and if both the conditions fail for $$$i$$$ and $$$j$$$, then there is no edge between these vertices.</p><p>The goal is to find the weight of the <a href="https://en.wikipedia.org/wiki/Minimum_spanning_tree">minimum spanning tree</a> of this graph.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains a single integer $$$t$$$ ($$$1 \leq t \leq 10^4$$$) — the number of test cases.</p><p>The first line of each test case contains two integers $$$n$$$ ($$$2 \leq n \leq 2 \cdot 10^5$$$) and $$$p$$$ ($$$1 \leq p \leq 10^9$$$) — the number of nodes and the parameter $$$p$$$.</p><p>The second line contains $$$n$$$ integers $$$a_1, a_2, a_3, \dots, a_n$$$ ($$$1 \leq a_i \leq 10^9$$$).</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$. </p></div><div class="output-specification"><div class="section-title">Output</div><p>Output $$$t$$$ lines. For each test case print the weight of the corresponding graph.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0047744188488439365" id="id0004361475868875864" class="input-output-copier">Copy</div></div><pre id="id0047744188488439365">4
2 5
10 10
2 5
3 3
4 5
5 2 4 9
8 8
5 3 3 6 10 100 9 15
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007582364725774602" id="id0011757758083750092" class="input-output-copier">Copy</div></div><pre id="id007582364725774602">5
3
12
46
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>Here are the graphs for the four test cases of the example (the edges of a possible MST of the graphs are marked pink):</p><p><span class="tex-font-style-bf">For test case 1</span></p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/fbd5f4536bec34a1dbc98dc3679bdd574a132274.png" style="zoom: 60.0%;max-width: 100.0%;max-height: 100.0%;"> </center><p><span class="tex-font-style-bf">For test case 2</span></p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/f11ee0a476af52f30318753c5e9b66a86aad12dc.png" style="zoom: 60.0%;max-width: 100.0%;max-height: 100.0%;"> </center><p><span class="tex-font-style-bf">For test case 3</span></p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/11ec1f337851b0eab129d6d349a04ca6223504f4.png" style="zoom: 60.0%;max-width: 100.0%;max-height: 100.0%;"> </center><p><span class="tex-font-style-bf">For test case 4</span></p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/9c3e0e1143b65394c8cb776e7bc45b4e12d1b780.png" style="zoom: 100.0%;max-width: 100.0%;max-height: 100.0%;"> </center></div>