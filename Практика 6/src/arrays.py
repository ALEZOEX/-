def aboba(a):
    b = []
    for x in a:
        if x % 2 == 0:
            b.append(x)
    return b


a = list(map(int, input().split()))
b = aboba(a)
print(*b)
