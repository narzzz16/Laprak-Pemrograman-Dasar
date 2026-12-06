baris, kolom = map(int, input().split())

angka = list(map(int, input().split()))

matriks = []
index = 0

for i in range(baris):
    baris_matriks = []
    for j in range(kolom):
        baris_matriks.append(angka[index])
        index += 1
    matriks.append(baris_matriks)

for i in range(baris):
    for j in range(kolom):
        if j > 0:
            print(" ", end="")
        print(matriks[i][j], end="")
    print()