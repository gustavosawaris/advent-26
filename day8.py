

"""
Seed: abcde
Password start: 60
Password length: 8




Seed: hgvrmpqj
Password start: 1557
Password length: 16

"""
seed = "hgvrmpqj"
inicio = 1557
tamanho = 16

letras = list(seed)
n = 1

while len(letras) < inicio + tamanho - 1:
    pedaco = letras[n-1 : 2*n-1]  
    pedaco.reverse()              
    letras = letras + pedaco      
    n = n + 1

senha = ""
for i in range(inicio - 1, inicio - 1 + tamanho):
    senha = senha + letras[i]

print(senha)
