def aboba(a, b):
    c = set()
    for x in a:
        if x % 3 != 0 and x in b:
            c.add(x)
    return c


a = set(map(int, input().split()))
b = set(map(int, input().split()))
c = aboba(a, b)

if c:
    print(*c)
else:
    print("Пустое множество")
