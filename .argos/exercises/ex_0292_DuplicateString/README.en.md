<!-- Generated at publication from metadata.json — do not edit by hand -->

# 0292 — Duplicate String

**Language:** C

**Difficulty:** 🟢 easy

**Tested skills:**
- dynamic allocation
- strings

## Task

Implement **`ex_0292_DuplicateString`** so that it copies a string into a new
block of memory allocated to its exact size, and returns this copy to the caller.

## Signature

**`ex_0292_DuplicateString`** takes one parameter: **`source`** of type
**`const char *`**, the string to copy. It returns the copy, as a **`char *`**.

## Examples

```c
char *copy = ex_0292_DuplicateString("Hello");
```

**`copy`** holds **`"Hello"`**, in a block of **`6`** bytes distinct from the
source.

```c
char *copy = ex_0292_DuplicateString("");
```

**`copy`** holds **`""`**, in a block of **`1`** byte distinct from the source.

## Constraints

- The copy is allocated with **`malloc`**: the caller uses it after the function
  has returned, then releases it with **`free`**.
- If the allocation fails, the function returns **`NULL`**.
