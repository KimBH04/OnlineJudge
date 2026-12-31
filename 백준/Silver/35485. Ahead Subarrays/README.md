# [Silver II] Ahead Subarrays - 35485 

[문제 링크](https://acmicpc.net/problem/35485) 

### 성능 요약

메모리: 127504 KB, 시간: 143 ms, 언어: PyPy3, 점수: 100점

### 분류

누적 합, 슬라이딩 윈도우

### 제출 일자

2026년 12월 18일 14:59:48

### 문제 설명

<p>You are given two integer arrays $A$ and $B$, each of length $N$.</p>

<p>You want to select one contiguous subarray of length $K$ from each array to maximize the sum of the elements in the two chosen subarrays. However, the starting position of the subarray chosen from array $A$ must be <strong>strictly earlier</strong> than the starting position of the subarray from array $B$.</p>

<p>Formally, for integers $a$, $b$ satisfying $1 \le a &lt; b \le N-K+1$ define</p>

<p>\[S(a, b) = \sum_{i = a}^{a + K - 1} A_i + \sum_{i = b}^{b + K - 1} B_i.\]</p>

<p>Your task is to find the maximum possible value of $S(a, b)$</p>

### 입력 

 <p>The first line contains two integers $N$ and $K$, the length of the arrays and the length of each subarray. ($2 \le N \le 100\,000, 1 \le K \le N-1$)</p>

<p>The second line contains $N$ integers $A_1, A_2, \ldots, A_N$. ($-1\,000 \le A_i \le 1\,000$)</p>

<p>The third line contains $N$ integers $B_1, B_2, \ldots, B_N$. ($-1\,000 \le B_i \le 1\,000$)</p>

### 출력 

 <p>Print a single integer: the maximum possible value of $S(a, b)$ under the given conditions.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>40</td><td class="subtask-body"><p>$2 \le N \le 100$</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>40</td><td class="subtask-body"><p>$2 \le N \le 3\,000$</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>20</td><td class="subtask-body"><p>$2 \le N \le 100\,000$</p>
</td></tr></tbody></table></div>

