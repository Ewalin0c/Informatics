# Заданы два массива А(5) и В(5). В каждом массиве найдите наименьшее значение и разделите на  него все элементы массивов. Выведите исходные и преобразованные массивы.

def find_min(a):
    return min(a)


def divide_array(a, minimum):
    if minimum == 0:
        return a.copy(), False

    result = [x / minimum for x in a]
    return result, True


def main():
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))
    
    if len(a) != 5 or len(b) != 5:
        print("Каждый массив должен содержать 5 элементов")
        return

    min_a = find_min(a)
    min_b = find_min(b)

    result_a, ok_a = divide_array(a, min_a)
    result_b, ok_b = divide_array(b, min_b)

    print("A:", a)
    print("B:", b)
    print("A after:", result_a)
    print("B after:", result_b)

    if not ok_a:
        print("A: transformation impossible")
    if not ok_b:
        print("B: transformation impossible")


main()
