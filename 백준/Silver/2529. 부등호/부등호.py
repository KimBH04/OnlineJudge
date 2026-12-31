k = int(input()) + 1
compares = input().split()

def compare(a: int, b: int, comp: str) -> bool:
    return (comp == '>' and a > b) or (comp == '<' and a < b)

def back_tracking(used: list[bool], res: list[int], nums: list[int], depth: int) -> str:
    if depth == k:
        return ''.join(str(n) for n in res)

    for i in nums:
        if used[i] or not compare(res[depth - 1], i, compares[depth - 1]):
            continue
        used[i] = True
        res[depth] = i
        s = back_tracking(used, res, nums, depth + 1)
        if s:
            return s
        used[i] = False

    return ''

def search(nums: list[int]) -> str:
    for i in nums:
        used = [False] * 10
        used[i] = True
        bt = back_tracking(used, [i] + [0] * (k - 1), nums, 1)
        if bt:
            return bt
    return ''

print(search([*range(10)][::-1]))
print(search([*range(10)]))