<h2><a href="https://codeforces.com/contest/2300/problem/C" target="_blank" rel="noopener noreferrer">2300C — Between Neighbors</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2300C](https://codeforces.com/contest/2300/problem/C) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">C. Between Neighbors</div><div class="time-limit"><div class="property-title">time limit per test</div>3 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given an array $$$a_1, a_2, \ldots, a_n$$$ of $$$n$$$ integers. You need to process $$$q$$$ operations of two types:</p><ul> <li> $$$1\;p\;v$$$ — change the value of $$$a_p$$$ to $$$v$$$; </li><li> $$$2\;x$$$ — find an index $$$i$$$ ($$$1 \le i \le n - 1$$$) such that $$$\min(a_i, a_{i+1}) \le x \le \max(a_i, a_{i+1})$$$, or determine that no such index exists. </li></ul></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$q$$$ ($$$2 \le n \le 2 \cdot 10^5$$$, $$$1 \le q \le 2 \cdot 10^5$$$) — the length of the array and the number of operations.</p><p>The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$-10^9 \le a_i \le 10^9$$$) — the initial elements of the array.</p><p>Each of the next $$$q$$$ lines describes an operation in one of the following formats: </p><ul> <li> $$$1\;p\;v$$$ ($$$1 \le p \le n$$$, $$$-10^9 \le v \le 10^9$$$); </li><li> $$$2\;x$$$ ($$$-10^9 \le x \le 10^9$$$). </li></ul><p>It is guaranteed that there is at least one operation of the second type in each test case.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$, and the sum of $$$q$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each operation of the second type, print an index $$$i$$$ ($$$1 \le i \le n - 1$$$) such that $$$\min(a_i, a_{i+1}) \le x \le \max(a_i, a_{i+1})$$$, or $$$-1$$$ if no such index exists. If there are multiple valid indices, you may print any of them.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0021355470916356634" id="id003611005053526275" class="input-output-copier">Copy</div></div><pre data-content="3
5 6
8 2 -3 5 5
2 1
2 9
1 1 10
2 9
1 3 4
2 1
2 5
1 1
2 1
2 2
1 2 3
2 2
2 -1
8 4
0 10 0 0 0 0 0 0
2 7
1 2 0
1 7 10
2 7
" id="id0021355470916356634"><div class="test-example-line test-example-line-even test-example-line-0">3</div><div class="test-example-line test-example-line-odd test-example-line-1">5 6</div><div class="test-example-line test-example-line-odd test-example-line-1">8 2 -3 5 5</div><div class="test-example-line test-example-line-odd test-example-line-1">2 1</div><div class="test-example-line test-example-line-odd test-example-line-1">2 9</div><div class="test-example-line test-example-line-odd test-example-line-1">1 1 10</div><div class="test-example-line test-example-line-odd test-example-line-1">2 9</div><div class="test-example-line test-example-line-odd test-example-line-1">1 3 4</div><div class="test-example-line test-example-line-odd test-example-line-1">2 1</div><div class="test-example-line test-example-line-even test-example-line-2">2 5</div><div class="test-example-line test-example-line-even test-example-line-2">1 1</div><div class="test-example-line test-example-line-even test-example-line-2">2 1</div><div class="test-example-line test-example-line-even test-example-line-2">2 2</div><div class="test-example-line test-example-line-even test-example-line-2">1 2 3</div><div class="test-example-line test-example-line-even test-example-line-2">2 2</div><div class="test-example-line test-example-line-even test-example-line-2">2 -1</div><div class="test-example-line test-example-line-odd test-example-line-3">8 4</div><div class="test-example-line test-example-line-odd test-example-line-3">0 10 0 0 0 0 0 0</div><div class="test-example-line test-example-line-odd test-example-line-3">2 7</div><div class="test-example-line test-example-line-odd test-example-line-3">1 2 0</div><div class="test-example-line test-example-line-odd test-example-line-3">1 7 10</div><div class="test-example-line test-example-line-odd test-example-line-3">2 7</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id003735867063285525" id="id004254439356070644" class="input-output-copier">Copy</div></div><pre data-content="2
-1
1
-1
1
-1
1
-1
1
6
" id="id003735867063285525"><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-odd test-example-line-1">-1</div><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-odd test-example-line-1">-1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">-1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">-1</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-odd test-example-line-3">6</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, initially, $$$a = [8, 2, -3, 5, 5]$$$.</p><ul> <li> In the first operation, both $$$i = 2$$$ and $$$i = 3$$$ are valid, so either $$$2$$$ or $$$3$$$ is accepted. </li><li> In the second operation, no valid index exists. </li><li> After the third operation, the array becomes $$$[10, 2, -3, 5, 5]$$$. </li><li> In the fourth operation, $$$i = 1$$$ is the only valid index. </li><li> After the fifth operation, the array becomes $$$[10, 2, 4, 5, 5]$$$. </li><li> In the sixth operation, no valid index exists. </li></ul><p>In the second test case, initially, $$$a = [1, 1]$$$. The query with $$$x = 1$$$ accepts $$$i = 1$$$, and no valid index exists for the query with $$$x = 2$$$. After the update, the array becomes $$$[1, 3]$$$. The next query with $$$x = 2$$$ accepts $$$i = 1$$$, and no valid index exists for the query with $$$x = -1$$$.</p><p>In the third test case, the first query accepts $$$i = 1$$$ or $$$i = 2$$$. The updates move the only value greater than $$$7$$$ from position $$$2$$$ to position $$$7$$$, so the last query accepts $$$i = 6$$$ or $$$i = 7$$$. Both queries have valid answers even though the first and last elements are both $$$0$$$.</p></div>