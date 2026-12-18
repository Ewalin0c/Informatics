
def difference(a, b):
    result = a - b
    result = {x for x in result if -5 <= x <= 5}
    return sorted(result)


a = set(map(int, input().split()))
b = set(map(int, input().split()))

result = difference(a, b)

if len(result) == 0:
    print("Пустое множество")
else:
    print(*result)
