import random, time
random.seed(42)
n = 20000
a = [random.random() for _ in range(n)]
t = time.perf_counter()
for i in range(1, n):
    k = a[i]; j = i - 1
    while j >= 0 and a[j] > k:
        a[j + 1] = a[j]; j -= 1
    a[j + 1] = k
print(f"Py insertion {n}: {time.perf_counter()-t:.3f} s")
assert a == sorted(a)
b = [random.random() for _ in range(1_000_000)]
t = time.perf_counter(); b.sort(); print(f"Py list.sort 1e6: {time.perf_counter()-t:.3f} s")
