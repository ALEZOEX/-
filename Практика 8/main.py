import math
import time
import random

import vectors


def distance(a, b):
    if len(a) != len(b):
        raise ValueError("error vector lengths")
    start_time = time.time()
    s = 0

    for i in range(len(a)):
        diff = a[i] - b[i]
        s += diff * diff

    result = math.sqrt(s)
    end_time = time.time()

    return result, end_time - start_time


for n in [10000, 100000, 1000000]:
    a = [random.random() for i in range(n)]
    b = [random.random() for i in range(n)]

    time_cpp = 0
    time_py = 0

    for i in range(100):
        result_cpp, t_cpp = vectors.distance(a, b)
        result_py, t_py = distance(a, b)

        time_cpp += t_cpp
        time_py += t_py

    print("Количество элементов:", n)
    print("Время C++:", round(time_cpp, 2))
    print("Время Python:", round(time_py, 2))
    print("Ускорение:", round(time_py / time_cpp, 2))
    print()
