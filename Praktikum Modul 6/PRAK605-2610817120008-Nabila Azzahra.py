n = int(input())

def input_matriks():
    angka = []

    while len(angka) < n * n:
        data = input().split()

        for x in data:
            try:
                angka.append(int(x))
            except ValueError:
                continue

            if len(angka) == n * n:
                break

    matriks = []
    for i in range(n):
        baris = angka[i * n:(i + 1) * n]
        matriks.append(baris)

    return matriks

A = input_matriks()
B = input_matriks()

C = []
for i in range(n):
    baris = []
    for j in range(n):
        total = 0
        for k in range(n):
            total += A[i][k] * B[k][j]
        baris.append(total)
    C.append(baris)

print("Matriks AXB")
for i in range(n):
    print(*C[i])