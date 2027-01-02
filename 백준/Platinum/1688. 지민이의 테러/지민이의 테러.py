def ccw(a, b, c):
    return (b[0] - a[0]) * (c[1] - b[1]) - (b[1] - a[1]) * (c[0] - b[0])

def cross(a, b):
    c = [
        ccw(a[0], a[1], b[0]) * ccw(a[0], a[1], b[1]),
        ccw(b[0], b[1], a[0]) * ccw(b[0], b[1], a[1])
    ]

    if c == [0, 0]:
        if a[0] > a[1]:
            (a[0], a[1]) = (a[1], a[0])
        if b[0] > b[1]:
            (b[0], b[1]) = (b[1], b[0])
        return b[0] <= a[1] and a[0] <= b[1]
    return c[0] <= 0 and c[1] <= 0

def inner(polygon, point):
    cnt = 0
    for i in range(-1, len(polygon) - 1):
        if ccw(polygon[i], point, polygon[i + 1]) == 0\
            and min(polygon[i][0], polygon[i + 1][0]) <= point[0] <= max(polygon[i][0], polygon[i + 1][0])\
            and min(polygon[i][1], polygon[i + 1][1]) <= point[1] <= max(polygon[i][1], polygon[i + 1][1]):
            return 1
        if cross([polygon[i], polygon[i + 1]], [point, [point[0] + 1, 11 ** 9]]):
            cnt += 1
    return cnt & 1

n = int(input())
polygon = [[*map(int, input().split())] for _ in range(n)]
for i in range(3):
    print(inner(polygon, [*map(int, input().split())]))