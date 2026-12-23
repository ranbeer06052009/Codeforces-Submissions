<h2><a href="https://codeforces.com/contest/2304/problem/D" target="_blank" rel="noopener noreferrer">2304D — Ooowl</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2304D](https://codeforces.com/contest/2304/problem/D) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">D. Ooowl</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>  </p><p>You are given a string $$$s$$$ of lowercase Latin letters and may replace at most $$$k$$$ of its characters with any lowercase Latin letters.</p><p>An <span class="tex-font-style-it">owl</span> is a string consisting of one or more $$$\mathtt{o}$$$'s followed by exactly one $$$\mathtt{w}$$$ and then exactly one $$$\mathtt{l}$$$. Find the maximum length of an owl that can appear as a subsequence$$$^{\text{∗}}$$$ of the resulting string, or output $$$0$$$ if none is possible.</p><div class="statement-footnote"><p>$$$^{\text{∗}}$$$A sequence $$$a$$$ is a subsequence of a sequence $$$b$$$ if $$$a$$$ can be obtained from $$$b$$$ by the deletion of several (possibly, zero or all) elements from arbitrary positions.</p></div></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>The first line of each test case contains two integers $$$n$$$ and $$$k$$$ ($$$3 \le n \le 10^6$$$, $$$0 \le k \le n$$$) — the length of the string and the maximum number of characters you may replace.</p><p>The second line of each test case contains a string $$$s$$$ of length $$$n$$$, consisting of lowercase Latin letters.</p><p>It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$10^6$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output one integer — the maximum possible length of an <span class="tex-font-style-it">owl</span> subsequence after at most $$$k$$$ replacements, or $$$0$$$ if none is possible.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id00764140746699426" id="id008460706284345187" class="input-output-copier">Copy</div></div><pre data-content="7
3 0
owl
5 0
oxowl
10 3
codeforces
6 1
wolooo
4 3
lllo
6 0
owooll
6 2
wolwow
" id="id00764140746699426"><div class="test-example-line test-example-line-even test-example-line-0">7</div><div class="test-example-line test-example-line-odd test-example-line-1">3 0</div><div class="test-example-line test-example-line-odd test-example-line-1">owl</div><div class="test-example-line test-example-line-even test-example-line-2">5 0</div><div class="test-example-line test-example-line-even test-example-line-2">oxowl</div><div class="test-example-line test-example-line-odd test-example-line-3">10 3</div><div class="test-example-line test-example-line-odd test-example-line-3">codeforces</div><div class="test-example-line test-example-line-even test-example-line-4">6 1</div><div class="test-example-line test-example-line-even test-example-line-4">wolooo</div><div class="test-example-line test-example-line-odd test-example-line-5">4 3</div><div class="test-example-line test-example-line-odd test-example-line-5">lllo</div><div class="test-example-line test-example-line-even test-example-line-6">6 0</div><div class="test-example-line test-example-line-even test-example-line-6">owooll</div><div class="test-example-line test-example-line-odd test-example-line-7">6 2</div><div class="test-example-line test-example-line-odd test-example-line-7">wolwow</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id003417179573510907" id="id00341064433192258" class="input-output-copier">Copy</div></div><pre data-content="3
4
5
0
3
3
4
" id="id003417179573510907"><div class="test-example-line test-example-line-odd test-example-line-1">3</div><div class="test-example-line test-example-line-even test-example-line-2">4</div><div class="test-example-line test-example-line-odd test-example-line-3">5</div><div class="test-example-line test-example-line-even test-example-line-4">0</div><div class="test-example-line test-example-line-odd test-example-line-5">3</div><div class="test-example-line test-example-line-even test-example-line-6">3</div><div class="test-example-line test-example-line-odd test-example-line-7">4</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the entire string $$$\mathtt{owl}$$$ is an <span class="tex-font-style-it">owl</span>, so the answer is $$$3$$$.</p><p>In the second test case, you cannot replace any characters, and $$$\mathtt{oowl}$$$ is the longest <span class="tex-font-style-it">owl</span> subsequence of $$$s$$$.</p><p>In the third test case, replace the first character with $$$\mathtt{o}$$$ and the last two characters with $$$\mathtt{w}$$$ and $$$\mathtt{l}$$$, respectively. The characters at positions $$$1$$$, $$$2$$$, $$$6$$$, $$$9$$$, and $$$10$$$ now form $$$\mathtt{ooowl}$$$. A longer owl is impossible because the original string contains only two occurrences of $$$\mathtt{o}$$$ and no occurrences of $$$\mathtt{w}$$$ or $$$\mathtt{l}$$$.</p></div>