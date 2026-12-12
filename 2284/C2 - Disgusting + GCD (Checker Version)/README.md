<h2><a href="https://codeforces.com/contest/2284/problem/C2" target="_blank" rel="noopener noreferrer">2284C2 — Disgusting + GCD (Checker Version)</a></h2>

| | |
|---|---|
| **Difficulty** | 1700 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2284C2](https://codeforces.com/contest/2284/problem/C2) |

## Topics
`brute force` `dp` `graphs` `greedy` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">C2. Disgusting + GCD (Checker Version)</div><div class="time-limit"><div class="property-title">time limit per test</div>2 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p> </p><p><span class="tex-font-style-bf">In this version, you need to implement part of the checker for the constructive version.</span></p><p>In this version, you are ogiyo.</p><p>kijjot gives you two integers $$$a$$$ and $$$b$$$ such that $$$a \le b$$$. In one operation, you can choose a positive integer $$$x$$$ such that $$$\gcd(a, x) = 1$$$$$$^{\text{∗}}$$$, and then increase $$$a$$$ by $$$x$$$.</p><p>Your task is to find any sequence of operations of the minimum possible length to transform $$$a$$$ into $$$b$$$. It can be shown that under the given constraints, it is always possible to transform $$$a$$$ into $$$b$$$ using at most $$$15$$$ operations.</p><div class="statement-footnote"><p>$$$^{\text{∗}}$$$$$$\gcd(x, y)$$$ denotes the <a href="https://en.wikipedia.org/wiki/Greatest_common_divisor">greatest common divisor (GCD)</a> of integers $$$x$$$ and $$$y$$$.</p></div></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.</p><p>Each test case contains two integers $$$a$$$ and $$$b$$$ ($$$2 \le a \le 10^5$$$, $$$a \le b \le 10^9$$$) — the numbers given to you by kijjot.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output the minimum number of operations $$$k$$$ ($$$0 \le k \le 15$$$) in the first line.</p><p>In the second line, output $$$k$$$ positive integers $$$x_1, x_2, \ldots, x_k$$$ — the values of $$$x$$$ chosen in the operations, in order. These operations must be valid and transform $$$a$$$ into $$$b$$$.</p><p>If $$$k = 0$$$, you may omit the second line. If there are multiple optimal sequences, output any of them.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id009243967065889223" id="id001432838887359822" class="input-output-copier">Copy</div></div><pre id="id009243967065889223">4
2 2
15 25
2184 2200
100000 1000000000
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id000789026743851935" id="id0030849640466403694" class="input-output-copier">Copy</div></div><pre id="id000789026743851935">0
2
1 9
3
11 2 3
2
1636673 998263327</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, $$$a = b = 2$$$, so no operations are needed.</p><p>In the second test case, we can first add $$$1$$$ to obtain $$$16$$$, and then add $$$9$$$ to obtain $$$25$$$. Both operations are valid because $$$\gcd(15, 1) = 1$$$ and $$$\gcd(16, 9) = 1$$$. It can be shown that fewer than $$$2$$$ operations are not enough.</p></div>