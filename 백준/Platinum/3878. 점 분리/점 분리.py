def ccw(a, b, c):
    return (b[0] - a[0]) * (c[1] - b[1]) - (c[0] - b[0]) * (b[1] - a[1])

def cross(a, b, c, d):
    ccw1 = ccw(a, b, c) * ccw(a, b, d)
    ccw2 = ccw(c, d, a) * ccw(c, d, b)
    if ccw1 == 0 and ccw2 == 0:
        if a > b:
            a, b = b, a
        if c > d:
            c, d = d, c
        return c <= b and a <= d
    return ccw1 <= 0 and ccw2 <= 0

def convex_hull(points):
    if len(points) < 3:
        return points

    points = sorted(points)
    res1 = []
    for p in points:
        while len(res1) >= 2 and ccw(res1[-2], res1[-1], p) >= 0:
            res1.pop()
        res1.append(p)

    res2 = []
    for p in points[::-1]:
        while len(res2) >= 2 and ccw(res2[-2], res2[-1], p) >= 0:
            res2.pop()
        res2.append(p)
    return res1[:-1] + res2[:-1]

def inner(convex, point):
    cross_cnt = 0
    for i in range(-1, len(convex) - 1):
        if cross(convex[i], convex[i + 1], point, [point[0] + 1, 10001]):
            cross_cnt += 1
    return cross_cnt & 1

def overlap(convex1, convex2):
    for point in convex1:
        if inner(convex2, point):
            return True
    for point in convex2:
        if inner(convex1, point):
            return True
    for i in range(-1, len(convex1) - 1):
        for j in range(-1, len(convex2) - 1):
            if cross(convex1[i], convex1[i + 1], convex2[j], convex2[j + 1]):
                return True
    return False

t = int(input())
while t:
    t -= 1
    n, m = map(int, input().split())
    b = [None] * n
    for i in range(n):
        b[i] = [*map(int, input().split())]
    w = [None] * m
    for i in range(m):
        w[i] = [*map(int, input().split())]
    print('NO' if overlap(convex_hull(b), convex_hull(w)) else 'YES')
