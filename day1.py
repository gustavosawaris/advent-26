

dicionario={}
with open("puzzle1", "r") as f:
    for linha in f:
        aux = linha.strip()
        if not aux:
            continue
        
        num = int(aux)
        if num in dicionario:
            dicionario[num] += 1
        else:
            dicionario[num] = 1

topo = dict(sorted(dicionario.items(), key=lambda item: item[1], reverse=True))

top_3 = list(topo.keys())[:3]
top = top_3[0] * top_3[1] * top_3[2]

ordenado = dict(sorted(dicionario.items(), key=lambda item: item[1]))

menos_frequentes_3 = list(ordenado.keys())[:3]
resultado = menos_frequentes_3[0] * menos_frequentes_3[1] * menos_frequentes_3[2]

print("3 menos comuns:", resultado)
print("top 3:", top)
