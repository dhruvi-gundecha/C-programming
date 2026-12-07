 <!-- 3. Demonstrate difference between structure and union. -->

# Difference Between Structure and Union in C

Both `struct` and `union` are user-defined data types in C. They can store different types of data.

## Structure (struct)

- Each member has its own memory.
- All members can store values at the same time.
- Memory depends on the total size of all members (including padding).

## Union (union)

- All members share the same memory.
- Only one member's value should be used at a time.
- Memory depends on the largest member (including alignment).

## Difference Between Structure and Union

| Structure                                   | Union                                    |
| ------------------------------------------- | ---------------------------------------- |
| Uses separate memory for each member.       | Shares memory among all members.         |
| All members can hold values simultaneously. | Only one member is meaningful at a time. |
| Requires more memory.                       | Usually requires less memory.            |
| Uses the `struct` keyword.                  | Uses the `union` keyword.                |

## Example

### Structure

```c
struct Student {
    int roll;
    float marks;
};
```

### Union

```c
union Student {
    int roll;
    float marks;
};
```

**Conclusion:** Structure stores multiple values independently, whereas union shares the same memory among all its members.
