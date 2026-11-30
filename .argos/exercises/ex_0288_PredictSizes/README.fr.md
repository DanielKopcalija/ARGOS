<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0288 — Predict Sizes

**Langage :** C

**Difficulté :** 🟢 facile

**Compétences testées :**
- opérateur sizeof
- tableaux de pointeurs

## Tâche

Implémentez **`ex_0288_PredictSizes`** pour qu'elle affiche la taille en octets
de chacune des déclarations suivantes, une par ligne, dans cet ordre :

1. **`char letters[8]`**
2. **`int values[10]`**
3. **`double measures[5]`**
4. **`int *p`**
5. **`double *q`**
6. **`char *words[5]`**
7. **`int *rows[3]`**

Prédisez chaque taille avant d'exécuter votre code, puis vérifiez vos prédictions.

## Signature

**`ex_0288_PredictSizes`** ne prend aucun paramètre et ne retourne rien.

## Sortie attendue

Sur une plateforme où un **`int`** occupe 4 octets, un **`double`** 8 octets et
un pointeur 8 octets, la fonction affiche :

```
char letters[8]: 8
int values[10]: 40
double measures[5]: 40
int *p: 8
double *q: 8
char *words[5]: 40
int *rows[3]: 24
```

## Contraintes

- Chaque taille est obtenue avec **`sizeof`**, appliqué à une variable déclarée
  exactement comme ci-dessus.
