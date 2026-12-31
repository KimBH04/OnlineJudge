# [Bronze IV] A + B Queries - 34210 

[문제 링크](https://acmicpc.net/problem/34210) 

### 성능 요약

메모리: 8336 KB, 시간: 39 ms, 언어: C++17, 점수: 100점

### 분류

사칙연산, 구현, 수학

### 제출 일자

2026년 12월 20일 13:22:13

### 문제 설명

<p>The Quechuas welcome you to IOI 2025 with a special gift: two arrays, $A$ and $B$, each of length $N$. The elements in both arrays are indexed from $0$ to $N − 1$.</p>

<p>To ensure that you are taking good care of their gift, they will ask you $Q$ questions, one at a time. Each question consists of two indices, $i$ and $j$, and asks: What is the sum of $A[i]$ and $B[j]$?</p>

### 입력 

 Empty

### 출력 

 Empty

### 구현 상세

<p>The first procedure you should implement is:</p>

<pre>void initialize(std::vector&lt;int&gt; A, std::vector&lt;int&gt; B)</pre>

<ul>
<li>$A$, $B$: two arrays of length $N$, the gift of the Quechuas.</li>
<li>This procedure is called exactly once for each testcase, before any calls to <code>answer_question</code>.</li>
</ul>

<p>The second procedure you should implement is:</p>

<pre>int answer_question(int i, int j)</pre>

<ul>
<li>$i$, $j$: integers describing a question.</li>
<li>This procedure is called $Q$ times.</li>
</ul>

<p>This procedure should return the sum of $A[i]$ and $B[j]$.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>25</td><td class="subtask-body"><p>All elements in array $A$ are equal and all elements in array $B$ are equal.</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>35</td><td class="subtask-body"><p>$N ≤ 1000$</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>40</td><td class="subtask-body"><p>No additional constraints.</p>
</td></tr></tbody></table></div>

### 예제

<p>Consider the following call:</p>

<pre>initialize([2, 1, 3], [0, 7, 8])</pre>

<p>In this case $N = 3$ and the two arrays gifted to you are $A = [2, 1, 3]$ and $B = [0, 7, 8]$.</p>

<p>Now consider the following call:</p>

<pre>answer_question(0, 1)</pre>

<p>This call should return the sum of $A[0] = 2$ and $B[1] = 7$, which is $9$.</p>

<p>Consider the following call:</p>

<pre>answer_question(2, 2)</pre>

<p>This call should return $A[2] + B[2] = 3 + 8 = 11$.</p>

### 샘플 그레이더

<p>Input format:</p>

<pre>N
A[0] A[1] ... A[N-1]
B[0] B[1] ... B[N-1]
Q
i[0] j[0]
i[1] j[1]
...
i[Q-1] j[Q-1]</pre>

<p>Here, $i[k]$ and $j[k]$ ($0 ≤ k &lt; Q$) specify the parameters for each call to <code>answer_question</code>.</p>

<p>Output Format:</p>

<pre>S[0]
S[1]
...
S[Q-1]</pre>

<p>Here, $S[k]$ ($0 ≤ k &lt; Q$) is the integer returned by the call <code>answer_question(i[k], j[k])</code>.</p>

### 첨부

<ul>
<li><a href="https://upload.acmicpc.net/a989400f-3e90-4449-860f-8b70f29bcf19/">aplusb.zip</a></li>
</ul>

