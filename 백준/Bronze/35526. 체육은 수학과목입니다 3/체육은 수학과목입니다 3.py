d, m, v = map(int, input().split())
print('run' if d + m * v < 60 * v else 'late')