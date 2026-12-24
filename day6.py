

"""
7-8
6-9,8
1-4,6
5-7,6,2
9-2,4
3-1
8-3

4--9--2
|  |  |
1--6--5
|  |  |
3--8--7


"""

def ligar(grafo, a, b):
    if a not in grafo:
        grafo[a] = []
    if b not in grafo[a]:  
        grafo[a].append(b)


def ler_grafo():
    grafo = {}
    arquivo = open('puzzle6')

    for linha in arquivo:
        if linha.strip() == '':
            continue

        partes = linha.split('-')
        a = int(partes[0])

        for texto in partes[1].split(','):
            b = int(texto)
            ligar(grafo, a, b)
            ligar(grafo, b, a)  

    arquivo.close()
    return grafo


def calcular_distancias(grafo, inicio):
    distancias = {inicio: 0}
    fila = [inicio]

    while len(fila) > 0:
        atual = fila.pop(0)

        for vizinho in grafo[atual]:
            if vizinho not in distancias:
                distancias[vizinho] = distancias[atual] + 1
                fila.append(vizinho)

    return distancias


grafo = ler_grafo()

cantos = []
for luz in grafo:
    if len(grafo[luz]) == 2:
        cantos.append(luz)

d1 = calcular_distancias(grafo, cantos[0])
d2 = calcular_distancias(grafo, cantos[1])
d3 = calcular_distancias(grafo, cantos[2])
d4 = calcular_distancias(grafo, cantos[3])

for luz in grafo:
    if d1[luz] == d2[luz] == d3[luz] == d4[luz]:
        print(luz)
        break