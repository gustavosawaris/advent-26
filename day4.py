
"""
rgbrgbrgbr
?rv
o??v???y
??bg?v??
??b?????
???

"""

from pathlib import Path

input_path = Path(__file__).with_name("puzzle4")
lista = input_path.read_text().splitlines()

total = 0

for code in lista:
    code = code.strip()
    if not code:
        continue

    n = len(code)

    for period in range(1, n + 1):
        valido = True

        for offset in range(period):
            letras_vistas = set()

            for idx in range(offset, n, period):
                if code[idx] != "?":
                    letras_vistas.add(code[idx])

            if len(letras_vistas) > 1:
                valido = False
                break

        if valido:
            total = total + period
            break

print(total)
    