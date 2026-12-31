def ccw(x1, y1, x2, y2, x3, y3):
    return (x2 - x1) * (y3 - y2) - (x3 - x2) * (y2 - y1)

def cross(x1, y1, x2, y2, x3, y3, x4, y4):
    ccw1 = ccw(x1, y1, x2, y2, x3, y3) * ccw(x1, y1, x2, y2, x4, y4)
    ccw2 = ccw(x3, y3, x4, y4, x1, y1) * ccw(x3, y3, x4, y4, x2, y2)

    if ccw1 == 0 and ccw2 == 0:
        if (x1, y1) > (x2, y2):
            (x1, y1, x2, y2) = (x2, y2, x1, y1)
        if (x3, y3) > (x4, y4):
            (x3, y3, x4, y4) = (x4, y4, x3, y3)
        return (x3, y3) <= (x2, y2) and (x1, y1) <= (x4, y4)
    return ccw1 <= 0 and ccw2 <= 0

def intersect(x1, y1, x2, y2, x3, y3, x4, y4):
    a = y2 - y1
    b = x1 - x2
    c = y4 - y3
    d = x3 - x4

    den = (a * d) - (b * c)
    if den == 0:
        if (x1, y1) > (x2, y2):
            (x1, y1, x2, y2) = (x2, y2, x1, y1)
        if (x3, y3) > (x4, y4):
            (x3, y3, x4, y4) = (x4, y4, x3, y3)

        if (x3, y3) == (x2, y2):
            return (x2, y2)
        elif (x1, y1) == (x4, y4):
            return (x1, y1)
        else:
            return None

    e = a * x1 + b * y1
    f = c * x3 + d * y3
    return (
        (e * d - b * f) / den,
        (a * f - e * c) / den
    )

x1, y1, x2, y2 = map(int, input().split())
x3, y3, x4, y4 = map(int, input().split())

if not cross(x1, y1, x2, y2, x3, y3, x4, y4):
    print(0)
    exit()
print(1)

inter = intersect(x1, y1, x2, y2, x3, y3, x4, y4)
if inter:
    print(*inter)