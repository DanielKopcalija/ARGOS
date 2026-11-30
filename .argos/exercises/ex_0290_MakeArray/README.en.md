<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0290 — Make Array

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- dynamic allocation

## Task

Implement **`ex_0290_MakeArray`** so that it creates an array of **`n`** integers
holding the values **`1`**, **`2`**, …, **`n`** in this order, and returns it to the
caller.

## Signature

**`ex_0290_MakeArray`** takes one parameter: **`n`** of type **`size_t`**, the
number of elements. It returns a pointer to the first element of the array, as an
**`int *`**.

## Examples

```c
int *values = ex_0290_MakeArray(5);
```

**`values[0]`** to **`values[4]`** are **`1 2 3 4 5`**.

```c
int *values = ex_0290_MakeArray(1);
```

**`values[0]`** is **`1`**.

## Constraints

- The array is allocated with **`malloc`**: the caller uses it after the function
  has returned, then releases it with **`free`**.
- **`n`** is at least **`1`**.
- If the allocation fails, the function returns **`NULL`**.
