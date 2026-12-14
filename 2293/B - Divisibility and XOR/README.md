<h2><a href="https://codeforces.com/contest/2293/problem/B" target="_blank" rel="noopener noreferrer">2293B — Divisibility and XOR</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2293B](https://codeforces.com/contest/2293/problem/B) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">B. Divisibility and XOR</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given two integers $$$n$$$ and $$$k$$$.</p><p>Construct a sequence of positive integers $$$[a_1, a_2, \ldots, a_m]$$$ of length $$$m$$$ ($$$k \le m \le 100$$$) satisfying the following conditions: </p><ul> <li> $$$1 \le a_i \le 2^{61}-1$$$ for all $$$1 \le i \le m$$$; </li><li> $$$a_{i+1} \ne a_i$$$ and $$$a_{i+1}$$$ is divisible by $$$a_i$$$ for all $$$1 \le i  \lt  m$$$; </li><li> $$$a_1 \oplus a_2 \oplus \ldots \oplus a_m = 2^n$$$, where $$$\oplus$$$ denotes bitwise exclusive OR (XOR). </li></ul></div><div class="input-specification"><div class="section-title">Input</div><p>The first line contains one integer $$$t$$$ ($$$1 \le t \le 2400$$$) — the number of test cases.</p><p>Each of the next $$$t$$$ lines contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le n \le 40$$$; $$$1 \le k \le 60$$$).</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, print the answer in the following format:</p><ul> <li> if no suitable sequence exists, print <span class="tex-font-style-tt">NO</span>; </li><li> otherwise, print <span class="tex-font-style-tt">YES</span>, then one integer $$$m$$$ ($$$k \le m \le 100$$$) — the length of the sequence, and then $$$m$$$ integers $$$a_1, a_2, \ldots, a_m$$$. If there are multiple suitable sequences, you may output any of them. It is not necessary to minimize the length of the sequence. </li></ul></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0017782309064866897" id="id0038454910248335694" class="input-output-copier">Copy</div></div><pre data-content="5
1 1
2 1
2 2
2 4
6 4
" id="id0017782309064866897"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">1 1</div><div class="test-example-line test-example-line-even test-example-line-2">2 1</div><div class="test-example-line test-example-line-odd test-example-line-3">2 2</div><div class="test-example-line test-example-line-even test-example-line-4">2 4</div><div class="test-example-line test-example-line-odd test-example-line-5">6 4</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id002603218338618658" id="id007168279603061346" class="input-output-copier">Copy</div></div><pre data-content="YES
1
2
YES
2
1 5
YES
2
1 5
NO
YES
5
1 3 6 12 72
" id="id002603218338618658"><div class="test-example-line test-example-line-odd test-example-line-1">YES</div><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-odd test-example-line-1">2</div><div class="test-example-line test-example-line-even test-example-line-2">YES</div><div class="test-example-line test-example-line-even test-example-line-2">2</div><div class="test-example-line test-example-line-even test-example-line-2">1 5</div><div class="test-example-line test-example-line-odd test-example-line-3">YES</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div><div class="test-example-line test-example-line-odd test-example-line-3">1 5</div><div class="test-example-line test-example-line-even test-example-line-4">NO</div><div class="test-example-line test-example-line-odd test-example-line-5">YES</div><div class="test-example-line test-example-line-odd test-example-line-5">5</div><div class="test-example-line test-example-line-odd test-example-line-5">1 3 6 12 72</div></pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, the one-element sequence $$$[2]$$$ works: its XOR is $$$2^1=2$$$.</p><p>In the second and third test cases, the sequence $$$[1,5]$$$ works, since $$$5$$$ is divisible by $$$1$$$, and $$$1\oplus5=4=2^2$$$.</p><p>In the fourth test case, it is impossible to construct a sequence with at least four elements.</p><p>In the fifth test case, the sequence $$$[1,3,6,12,72]$$$ contains five elements; each next element is a multiple of the previous one, and $$$1\oplus3\oplus6\oplus12\oplus72=64=2^6$$$.</p></div>