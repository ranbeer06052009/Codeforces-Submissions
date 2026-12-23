<h2><a href="https://codeforces.com/contest/2304/problem/E" target="_blank" rel="noopener noreferrer">2304E — One-Step Shuffle</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2304E](https://codeforces.com/contest/2304/problem/E) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">E. One-Step Shuffle</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p> </p><p>For a school photo, $$$n$$$ students are sitting in a single row. The seats are numbered from $$$1$$$ to $$$n$$$ from left to right. Initially, the student in seat $$$i$$$ has height $$$a_i$$$.</p><p>The photographer wants the students sitting next to each other to be as close in height as possible, so the students are allowed to change seats.</p><p>Each student may stay in their seat or move to an adjacent seat. More formally, a student initially in seat $$$i$$$ may take seat $$$j$$$ if and only if $$$$$$|i-j|\le 1.$$$$$$</p><p>All students move <span class="tex-font-style-bf">simultaneously</span>. After the move, there must be exactly one student in each seat.</p><p>Let $$$b_i$$$ be the height of the student in seat $$$i$$$ after the move. Define the <span class="tex-font-style-it">unevenness</span> of the row as $$$$$$\sum_{i=1}^{n-1}|b_i-b_{i+1}|.$$$$$$</p><p>Find the minimum possible unevenness of the row after the move.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$2\le n\le 2\cdot 10^5$$$) — the number of students.</p><p>The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1\le a_i\le 10^9$$$) — the heights of the students in their original order.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print a single integer — the minimum possible unevenness of the row after the move.</p><p><span class="tex-font-style-bf">Note</span> that the answer may not fit in a $$$32$$$-bit integer.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id004884692038914077" id="id0043744826612964793" class="input-output-copier">Copy</div></div><pre data-content="10
3
1 4 2
5
1 4 3 2 5
5
1 2 1 3 1
4
3 3 3 3
8
3 1 4 1 5 9 2 6
2
9 1
6
2 1 4 3 6 5
4
9 4 5 2
4
4 7 3 1
10
1 1000000000 1000000000 1 1 1000000000 1000000000 1 1 1000000000
" id="id004884692038914077"><div class="test-example-line test-example-line-even test-example-line-0">10</div><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 4 2</div><div class="test-example-line test-example-line-even test-example-line-2">5</div><div class="test-example-line test-example-line-even test-example-line-2">1 4 3 2 5</div><div class="test-example-line test-example-line-odd test-example-line-3">5</div><div class="test-example-line test-example-line-odd test-example-line-3">1 2 1 3 1</div><div class="test-example-line test-example-line-even test-example-line-4">4</div><div class="test-example-line test-example-line-even test-example-line-4">3 3 3 3</div><div class="test-example-line test-example-line-odd test-example-line-5">8</div><div class="test-example-line test-example-line-odd test-example-line-5">3 1 4 1 5 9 2 6</div><div class="test-example-line test-example-line-even test-example-line-6">2</div><div class="test-example-line test-example-line-even test-example-line-6">9 1</div><div class="test-example-line test-example-line-odd test-example-line-7">6</div><div class="test-example-line test-example-line-odd test-example-line-7">2 1 4 3 6 5</div><div class="test-example-line test-example-line-even test-example-line-8">4</div><div class="test-example-line test-example-line-even test-example-line-8">9 4 5 2</div><div class="test-example-line test-example-line-odd test-example-line-9">4</div><div class="test-example-line test-example-line-odd test-example-line-9">4 7 3 1</div><div class="test-example-line test-example-line-even test-example-line-10">10</div><div class="test-example-line test-example-line-even test-example-line-10">1 1000000000 1000000000 1 1 1000000000 1000000000 1 1 1000000000</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id001524529356073855" id="id008852334080142729" class="input-output-copier">Copy</div></div><pre data-content="3
7
3
0
17
8
5
7
6
4999999995
" id="id001524529356073855"><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-even test-example-line-2">7</div><div class="test-example-line test-example-line-odd test-example-line-3">3</div><div class="test-example-line test-example-line-even test-example-line-4">0</div><div class="test-example-line test-example-line-odd test-example-line-5">17</div><div class="test-example-line test-example-line-even test-example-line-6">8</div><div class="test-example-line test-example-line-odd test-example-line-7">5</div><div class="test-example-line test-example-line-even test-example-line-8">7</div><div class="test-example-line test-example-line-odd test-example-line-9">6</div><div class="test-example-line test-example-line-even test-example-line-10">4999999995</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the students in the second and third seats can swap places. The resulting row is $$$[1,2,4]$$$, with unevenness $$$|1-2|+|2-4|=3$$$.</p><p>In the second test case, the students in seats $$$1$$$ and $$$2$$$ can swap places while the students in seats $$$3$$$ and $$$4$$$ do the same. The resulting row is $$$[4,1,2,3,5]$$$, with unevenness $$$7$$$.</p><p>In the fourth test case, all students can stay in their seats.</p><p>In the seventh test case, all students can move to adjacent seats simultaneously to form the row $$$[1,2,3,4,5,6]$$$. Its unevenness is $$$5$$$.</p></div>