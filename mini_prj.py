Liste = [40, 23, 120, 5, 90, 36, 72, 60, 23, 5, 50, 121, 100, 18, 30, 18 ,50 ,80]
for x in Liste:
    if (x <= 5):
        Liste.remove(x)
nouvelleListe = []
for x in Liste:
    if x not in nouvelleListe:
        nouvelleListe.append(x)
print(nouvelleListe)
taille=len(nouvelleListe)
min=nouvelleListe[0]
max=nouvelleListe[0]
for x in nouvelleListe:
    if (x < min):
        min=x
    if (x > max):
        max=x
print(f"Le plus petit nombre est de {min}")
print(f"Le plus grand nombre est de {max}")
somme=0
moyenne=0
for x in Liste:
    somme+=x
    moyenne=somme/taille
print(moyenne)
resultat=[]
while nouvelleListe:
    min_val=nouvelleListe[0]
    for x in nouvelleListe:
        if (x < min_val):
            min_val=x
    resultat.append(min_val)
    nouvelleListe.remove(min_val)
print(resultat)
nombre=int(input("Donnez un nombre:"))
for x in nouvelleListe:
    if (nombre==x):
        print(f"{nombre} est dans la liste")
    else:
        print(f"{nombre} n'est pas dans la liste")