<h2><a href="https://codeforces.com/contest/2305/problem/F" target="_blank" rel="noopener noreferrer">2305F — Tour Guides</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2305F](https://codeforces.com/contest/2305/problem/F) |

## Topics
`data structures` `dp` `greedy`

---

## Problem Statement

<div class="header"><div class="title">F. Tour Guides</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p> </p><p>The $$$n$$$ people in the queue for a tour of Santa's workshop are numbered from $$$1$$$ to $$$n$$$. Person $$$i$$$ agrees to guide a tour group of exactly $$$a_i$$$ people, including themselves.</p><center> <img class="tex-graphics" src="https://espresso.codeforces.com/5cef34b5e1f562a83a896bd5c42939efd218509c.png" style="max-width: 100.0%;max-height: 100.0%;" width="321px"> </center><p>A group consists of one or more consecutive people in the queue. It is valid if it contains at least one person whose value $$$a_i$$$ equals the size of the group. This person can stand anywhere in the group. The other members impose no requirements on the group size.</p><p>The groups <span class="tex-font-style-bf">must not intersect</span>. Some people <span class="tex-font-style-bf">may remain outside all groups</span>.</p><p>Find the maximum possible number of valid groups.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 2\cdot 10^5$$$) — the number of people.</p><p>The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1 \le a_i \le 10^9$$$) — the group size that each person agrees to guide.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print a single integer — the maximum number of valid non-intersecting groups.</p></div><div class="sample-tests"><div class="section-title">Example</div><p><span class="tex-font-size-small"></span></p><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008502354474243262" id="id00952288692889617" class="input-output-copier">Copy</div></div><pre data-content="10
6
3 5 2 2 8 1
2
4 1
2
5 2
1
5
1
1
3
3 3 1
4
2 1000000000 1000000000 2
3
2 1 2
4
1 2 1 4
5
4 3 4 2 2
" id="id008502354474243262"><div class="test-example-line test-example-line-even test-example-line-0">10</div><div class="test-example-line test-example-line-odd test-example-line-1">6</div><div class="test-example-line test-example-line-odd test-example-line-1">3 5 2 2 8 1</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">4 1</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div><div class="test-example-line test-example-line-odd test-example-line-3">5 2</div><div class="test-example-line test-example-line-even test-example-line-4">1</div><div class="test-example-line test-example-line-even test-example-line-4">5</div><div class="test-example-line test-example-line-odd test-example-line-5">1</div><div class="test-example-line test-example-line-odd test-example-line-5">1</div><div class="test-example-line test-example-line-even test-example-line-6">3</div><div class="test-example-line test-example-line-even test-example-line-6">3 3 1</div><div class="test-example-line test-example-line-odd test-example-line-7">4</div><div class="test-example-line test-example-line-odd test-example-line-7">2 1000000000 1000000000 2</div><div class="test-example-line test-example-line-even test-example-line-8">3</div><div class="test-example-line test-example-line-even test-example-line-8">2 1 2</div><div class="test-example-line test-example-line-odd test-example-line-9">4</div><div class="test-example-line test-example-line-odd test-example-line-9">1 2 1 4</div><div class="test-example-line test-example-line-even test-example-line-10">5</div><div class="test-example-line test-example-line-even test-example-line-10">4 3 4 2 2</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0022642698706598696" id="id006953820231345591" class="input-output-copier">Copy</div></div><pre data-content="3
1
1
0
1
1
2
1
2
2
" id="id0022642698706598696"><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">1</div><div class="test-example-line test-example-line-even test-example-line-4">0</div><div class="test-example-line test-example-line-odd test-example-line-5">1</div><div class="test-example-line test-example-line-even test-example-line-6">1</div><div class="test-example-line test-example-line-odd test-example-line-7">2</div><div class="test-example-line test-example-line-even test-example-line-8">1</div><div class="test-example-line test-example-line-odd test-example-line-9">2</div><div class="test-example-line test-example-line-even test-example-line-10">2</div></pre></div></div> </div><div class="note"><div class="section-title">Note</div><p>In the first test case, you can form one group with people $$$2$$$ and $$$3$$$, another with people $$$4$$$ and $$$5$$$, and a third with person $$$6$$$ alone. Their guides can be people $$$3$$$, $$$4$$$, and $$$6$$$, respectively. Person $$$1$$$ stays outside all groups.</p><p>In the third test case, the entire queue forms one valid group, guided by person $$$2$$$.</p><p>In the fourth test case, no valid group can be formed.</p></div>