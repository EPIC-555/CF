<h2><a href="https://codeforces.com/contest/1988/problem/B" target="_blank" rel="noopener noreferrer">1988B — Make Majority</a></h2>

| | |
|---|---|
| **Difficulty** | 900 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1988B](https://codeforces.com/contest/1988/problem/B) |

## Topics
`greedy` `implementation`

---

## Problem Statement

<div class="header"><div class="title">B. Make Majority</div><div class="time-limit"><div class="property-title">time limit per test</div>1.5 seconds</div><div class="memory-limit"><div class="property-title">memory limit per test</div>512 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>You are given a sequence $$$[a_1,\ldots,a_n]$$$ where each element $$$a_i$$$ is either $$$0$$$ or $$$1$$$. You can apply several (possibly zero) operations to the sequence. In each operation, you select two integers $$$1\le l\le r\le |a|$$$ (where $$$|a|$$$ is the current length of $$$a$$$) and replace $$$[a_l,\ldots,a_r]$$$ with a single element $$$x$$$, where $$$x$$$ is the majority of $$$[a_l,\ldots,a_r]$$$.</p><p>Here, the majority of a sequence consisting of $$$0$$$ and $$$1$$$ is defined as follows: suppose there are $$$c_0$$$ zeros and $$$c_1$$$ ones in the sequence, respectively. </p><ul> <li> If $$$c_0\ge c_1$$$, the majority is $$$0$$$. </li><li> If $$$c_0 \lt c_1$$$, the majority is $$$1$$$. </li></ul><p>For example, suppose $$$a=[1,0,0,0,1,1]$$$. If we select $$$l=1,r=2$$$, the resulting sequence will be $$$[0,0,0,1,1]$$$. If we select $$$l=4,r=6$$$, the resulting sequence will be $$$[1,0,0,1]$$$. </p><p>Determine if you can make $$$a=[1]$$$ with a finite number of operations.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 4\cdot 10^4$$$). Description of the test cases follows.</p><p>The first line of each testcase contains one integer $$$n$$$ ($$$1\le n\le 2\cdot 10^5$$$).</p><p>The second line of each testcase contains a string consisting of $$$0$$$ and $$$1$$$, describing the sequence $$$a$$$.</p><p>It's guaranteed that the sum of $$$n$$$ over all testcases does not exceed $$$2\cdot 10^5$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each testcase, if it's possible to make $$$a=[1]$$$, print <span class="tex-font-style-tt">YES</span>. Otherwise, print <span class="tex-font-style-tt">NO</span>. You can output the answer in any case (upper or lower). For example, the strings <span class="tex-font-style-tt">yEs</span>, <span class="tex-font-style-tt">yes</span>, <span class="tex-font-style-tt">Yes</span>, and <span class="tex-font-style-tt">YES</span> will be recognized as positive responses.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id003486973448686035" id="id00747368418673309" class="input-output-copier">Copy</div></div><pre data-content="5
1
0
1
1
2
01
9
100000001
9
000011000
" id="id003486973448686035"><div class="test-example-line test-example-line-even test-example-line-0">5</div><div class="test-example-line test-example-line-odd test-example-line-1">1</div><div class="test-example-line test-example-line-odd test-example-line-1">0</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-even test-example-line-2">1</div><div class="test-example-line test-example-line-odd test-example-line-3">2</div><div class="test-example-line test-example-line-odd test-example-line-3">01</div><div class="test-example-line test-example-line-even test-example-line-4">9</div><div class="test-example-line test-example-line-even test-example-line-4">100000001</div><div class="test-example-line test-example-line-odd test-example-line-5">9</div><div class="test-example-line test-example-line-odd test-example-line-5">000011000</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0006656484072503022" id="id003083549757236065" class="input-output-copier">Copy</div></div><pre id="id0006656484072503022">No
Yes
No
Yes
No
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the fourth testcase of the example, initially $$$a=[1,0,0,0,0,0,0,0,1]$$$. A valid sequence of operations is: </p><ol> <li> Select $$$l=2,r=8$$$ and apply the operation. $$$a$$$ becomes $$$[1,0,1]$$$. </li><li> Select $$$l=1,r=3$$$ and apply the operation. $$$a$$$ becomes $$$[1]$$$. </li></ol></div>