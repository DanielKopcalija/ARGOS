<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0288 — Predict Sizes

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- sizeof operator
- arrays of pointers

## Task

Implement **`ex_0288_PredictSizes`** so that it prints the size in bytes of each
of the following declarations, one per line, in this order:

1. **`char letters[8]`**
2. **`int values[10]`**
3. **`double measures[5]`**
4. **`int *p`**
5. **`double *q`**
6. **`char *words[5]`**
7. **`int *rows[3]`**

Predict each size before running your code, then check your predictions.

## Signature

**`ex_0288_PredictSizes`** takes no parameter and returns nothing.

## Expected output

On a platform where an **`int`** takes 4 bytes, a **`double`** 8 bytes and a
pointer 8 bytes, the function prints:

```
char letters[8]: 8
int values[10]: 40
double measures[5]: 40
int *p: 8
double *q: 8
char *words[5]: 40
int *rows[3]: 24
```

## Constraints

- Each size is obtained with **`sizeof`**, applied to a variable declared
  exactly as above.
