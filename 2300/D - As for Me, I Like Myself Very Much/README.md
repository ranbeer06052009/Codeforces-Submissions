<h2><a href="https://codeforces.com/contest/2300/problem/D" target="_blank" rel="noopener noreferrer">2300D — As for Me, I Like Myself Very Much</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2300D](https://codeforces.com/contest/2300/problem/D) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">D. As for Me, I Like Myself Very Much</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Princess Kaguya has $$$n$$$ bamboo stalks arranged in a row. Initially, the $$$i$$$-th stalk has an integer height $$$a_i$$$ ($$$1 \le a_i \le m$$$).</p><p>Kaguya may perform the following operation any number of times (possibly zero): </p><ul> <li> Choose an index $$$i$$$ ($$$1 \le i  \lt  n$$$) such that $$$a_i  \gt  a_{i+1}$$$, trim the taller stalk by one unit, and swap the two stalks. </li></ul><p>In other words, the operation replaces $$$(a_i,a_{i+1})$$$ with $$$(a_{i+1},a_i-1)$$$.</p><p>Kaguya wants the final heights of the bamboo stalks to form a given non-decreasing$$$^{\text{∗}}$$$ sequence $$$b_1,b_2,\ldots,b_n$$$.</p><p>Given $$$m$$$ and the sequence $$$b$$$, determine the number of distinct initial sequences $$$a_1,a_2,\ldots,a_n$$$ that Kaguya can transform into $$$b$$$. Since the answer may be large, output it modulo $$$998\,244\,353$$$.</p><div class="statement-footnote"><p>$$$^{\text{∗}}$$$A sequence $$$b$$$ of length $$$n$$$ is non-decreasing if $$$b_1 \le b_2 \le \ldots \le b_n$$$.</p></div></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$m$$$ ($$$1 \le n \le 10^5$$$, $$$1 \le m \le 2 \cdot 10^9$$$) — the length of the sequence and the maximum allowed initial height, respectively.</p><p>The second line of each test case contains $$$n$$$ integers $$$b_1,b_2,\ldots,b_n$$$ ($$$1 \le b_1 \le b_2 \le \ldots \le b_n \le m$$$) — the desired final heights of the bamboo stalks.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output a single integer — the number of valid sequences $$$a$$$, modulo $$$998\,244\,353$$$.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0018661289203329934" id="id007810758472720501" class="input-output-copier">Copy</div></div><pre data-content="4
2 3
1 2
3 3
1 2 3
3 5
2 2 4
1 10
5
" id="id0018661289203329934"><div class="test-example-line test-example-line-even test-example-line-0">4</div><div class="test-example-line test-example-line-odd test-example-line-1">2 3</div><div class="test-example-line test-example-line-odd test-example-line-1">1 2</div><div class="test-example-line test-example-line-even test-example-line-2">3 3</div><div class="test-example-line test-example-line-even test-example-line-2">1 2 3</div><div class="test-example-line test-example-line-odd test-example-line-3">3 5</div><div class="test-example-line test-example-line-odd test-example-line-3">2 2 4</div><div class="test-example-line test-example-line-even test-example-line-4">1 10</div><div class="test-example-line test-example-line-even test-example-line-4">5</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id007584634434019618" id="id008597000673934281" class="input-output-copier">Copy</div></div><pre data-content="2
2
4
1
" id="id007584634434019618"><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-odd test-example-line-3">4</div><div class="test-example-line test-example-line-even test-example-line-4">1</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, $$$n = 2$$$, $$$m = 3$$$, and $$$b = [1, 2]$$$. The $$$2$$$ valid sequences $$$a$$$ are: </p><ul> <li> $$$a = [1, 2]$$$, which already equals $$$b$$$ after $$$0$$$ operations; </li><li> $$$a = [3, 1]$$$, which becomes $$$[1, 2]$$$ after applying the operation on $$$i = 1$$$. </li></ul><p>In the second test case, $$$n = 3$$$, $$$m = 3$$$, and $$$b = [1, 2, 3]$$$. The $$$2$$$ valid sequences $$$a$$$ are $$$[1, 2, 3]$$$ and $$$[3, 1, 3]$$$.</p><p>In the third test case, $$$n = 3$$$, $$$m = 5$$$, and $$$b = [2, 2, 4]$$$. The $$$4$$$ valid sequences $$$a$$$ are $$$[2, 2, 4]$$$, $$$[2, 5, 2]$$$, $$$[3, 2, 4]$$$, and $$$[3, 5, 2]$$$. For example, $$$[3, 5, 2] \to [3, 2, 4] \to [2, 2, 4]$$$.</p><p>In the fourth test case, $$$n = 1$$$, $$$m = 10$$$, and $$$b = [5]$$$. The only valid sequence is $$$a = [5]$$$.</p></div>