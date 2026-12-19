<h2><a href="https://codeforces.com/contest/2285/problem/D" target="_blank" rel="noopener noreferrer">2285D — Reverse Partition</a></h2>

| | |
|---|---|
| **Difficulty** | 1800 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2285D](https://codeforces.com/contest/2285/problem/D) |

## Topics
`binary search` `combinatorics` `data structures` `math`

---

## Problem Statement

<div class="header"><div class="title">D. Reverse Partition</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given positive integers $$$n$$$ and $$$m$$$.</p><p>A <span class="tex-font-style-it">partition</span> is an array $$$p$$$ of $$$m$$$ positive integers such that $$$p_1 + p_2 + \ldots + p_m = n.$$$</p><p>For any array $$$b$$$ of length $$$n$$$ and a partition $$$p$$$, define $$$f(b, p)$$$ as an array $$$c$$$ of length $$$m$$$ where: </p><ul> <li> $$$c_1$$$ is the sum of the first $$$p_1$$$ elements of $$$b$$$, </li><li> $$$c_2$$$ is the sum of the next $$$p_2$$$ elements of $$$b$$$,<p> ... </p></li><li> $$$c_m$$$ is the sum of the last $$$p_m$$$ elements of $$$b$$$. </li></ul><p>For an array $$$d$$$ of length $$$n$$$, let $$$e$$$ be the array obtained by reversing $$$d$$$. A partition $$$p$$$ is a <span class="tex-font-style-it">special</span> partition of $$$d$$$ if $$$f(d, p) = f(e, p)$$$.</p><p>You are given an array $$$a$$$ of length $$$n$$$. You must answer $$$q$$$ <span class="tex-font-style-bf">independent</span> queries. For each query, you are given two integers $$$i$$$ and $$$v$$$. Set $$$a_i := a_i + v$$$, and then output the number of special partitions of $$$a$$$. Since the answer may be large, output it modulo $$$10^9 + 7$$$.</p><p>Note that the queries are <span class="tex-font-style-bf">independent</span>, meaning that after each query, $$$a$$$ reverts to its original value.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains three integers $$$n$$$, $$$m$$$, and $$$q$$$ ($$$1 \le m \le n \le 2 \cdot 10^5, 1 \le q \le 2 \cdot 10^5$$$) – the length of $$$a$$$, the length of the partition, and the number of queries respectively.</p><p>The second line of each test case contains $$$n$$$ integers – $$$a_1, a_2, \ldots, a_n$$$ ($$$|a_i| \le 10^9$$$).</p><p>The next $$$q$$$ lines of each test case contain two integers $$$i$$$ and $$$v$$$ ($$$1 \le i \le n, |v| \le 10^9$$$).</p><p>It is guaranteed that the sum of $$$n$$$ and the sum of $$$q$$$ over all test cases do not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each query, output a single integer — the number of special partitions of $$$a$$$ for the query, modulo $$$10^9 + 7$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0020332490608896503" id="id0012655195905826278" class="input-output-copier">Copy</div></div><pre data-content="2
5 2 3
1 2 3 2 1
3 0
2 1
5 -1
8 3 6
3 1 4 5 1 7 2 3
1 0
4 2
8 -2
2 1
5 -1
7 3
" id="id0020332490608896503"><div class="test-example-line test-example-line-even test-example-line-0">2</div><div class="test-example-line test-example-line-odd test-example-line-1">5 2 3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2 3 2 1</div><div class="test-example-line test-example-line-odd test-example-line-1">3 0</div><div class="test-example-line test-example-line-odd test-example-line-1">2 1</div><div class="test-example-line test-example-line-odd test-example-line-1">5 -1</div><div class="test-example-line test-example-line-even test-example-line-2">8 3 6</div><div class="test-example-line test-example-line-even test-example-line-2">3 1 4 5 1 7 2 3</div><div class="test-example-line test-example-line-even test-example-line-2">1 0</div><div class="test-example-line test-example-line-even test-example-line-2">4 2</div><div class="test-example-line test-example-line-even test-example-line-2">8 -2</div><div class="test-example-line test-example-line-even test-example-line-2">2 1</div><div class="test-example-line test-example-line-even test-example-line-2">5 -1</div><div class="test-example-line test-example-line-even test-example-line-2">7 3</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007364381019478259" id="id003881329121990508" class="input-output-copier">Copy</div></div><pre data-content="4
2
0
3
1
0
6
1
1
" id="id007364381019478259"><div class="test-example-line test-example-line-odd test-example-line-1">4</div><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-odd test-example-line-1">0</div><div class="test-example-line test-example-line-even test-example-line-2">3</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">0</div><div class="test-example-line test-example-line-even test-example-line-2">6</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case there are $$$3$$$ queries:</p><ul> <li> In the first query, the array is $$$a=[1,2,3,2,1]$$$. The special partitions are $$$[1,4],[2,3],[3,2]$$$, and $$$[4,1]$$$. </li><li> In the second query, the array is $$$a=[1,3,3,2,1]$$$. The special partitions are $$$[1,4]$$$, and $$$[4,1]$$$. </li><li> In the third query, the array is $$$a=[1,2,3,2,0]$$$. It can be shown that there are no special partitions. </li></ul></div>