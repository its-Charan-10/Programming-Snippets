# Programming Snippets Library

![Python](https://img.shields.io/badge/Python-3.x-blue)
![Java](https://img.shields.io/badge/Java-17-orange)
![C](https://img.shields.io/badge/C-GNU-blue)
![License](https://img.shields.io/badge/License-MIT-green)

> A collection of basic programming snippets implemented in **Python**, **Java**, and **C**. This repository is designed for beginners to learn fundamental programming concepts.

---

## Table of Contents

- [Languages Included](#languages-included)
- [Programs](#programs)
- [Python Programs](#python-programs)
- [Java Programs](#java-programs)
- [C Programs](#c-programs)
- [Task Checklist](#task-checklist)

---

# Languages Included

- 🐍 Python
- ☕ Java
- 💻 C

---

# Programs

| Language | Program |
|----------|---------|
| Python | [Hello World](Python/hello_world.py) |
| Python | [Factorial](Python/factorial.py) |
| Python | [Fibonacci](Python/fibonacci.py) |
| Java | [Hello World](Java/HelloWorld.java) |
| Java | [Factorial](Java/Factorial.java) |
| Java | [Fibonacci](Java/Fibonacci.java) |
| C | [Hello World](C/hello_world.c) |
| C | [Factorial](C/factorial.c) |
| C | [Fibonacci](C/fibonacci.c) |

---

# Python Programs

## Python Hello World

**File:** `Python/hello_world.py`

```python
print("Hello, World!")
```

---

## Python Factorial

**File:** `Python/factorial.py`

```python
num = int(input("Enter a number: "))

fact = 1

for i in range(1, num + 1):
    fact *= i

print("Factorial =", fact)
```

---

## Python Fibonacci

**File:** `Python/fibonacci.py`

```python
n = int(input("Enter the number of terms: "))

a = 0
b = 1

print("Fibonacci Series:")

for i in range(n):
    print(a, end=" ")
    a, b = b, a + b
```

---

# Java Programs

## Java Hello World

**File:** `Java/HelloWorld.java`

```java
public class HelloWorld {
    public static void main(String[] args) {
        System.out.println("Hello, World!");
    }
}
```

---

## Java Factorial

**File:** `Java/Factorial.java`

```java
import java.util.Scanner;

public class Factorial {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter a number: ");
        int n = sc.nextInt();

        long fact = 1;

        for (int i = 1; i <= n; i++) {
            fact *= i;
        }

        System.out.println("Factorial = " + fact);

        sc.close();
    }
}
```

---

## Java Fibonacci

**File:** `Java/Fibonacci.java`

```java
import java.util.Scanner;

public class Fibonacci {

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter number of terms: ");
        int n = sc.nextInt();

        int a = 0;
        int b = 1;

        System.out.println("Fibonacci Series:");

        for (int i = 0; i < n; i++) {
            System.out.print(a + " ");

            int c = a + b;
            a = b;
            b = c;
        }

        sc.close();
    }
}
```

---

# C Programs

## C Hello World

**File:** `C/hello_world.c`

```c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");

    return 0;
}
```

---

## C Factorial

**File:** `C/factorial.c`

```c
#include <stdio.h>

int main() {

    int n, i;
    unsigned long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        fact *= i;
    }

    printf("Factorial = %llu\n", fact);

    return 0;
}
```

---

## C Fibonacci

**File:** `C/fibonacci.c`

```c
#include <stdio.h>

int main() {

    int n;
    int a = 0;
    int b = 1;
    int c;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series:\n");

    for(int i = 0; i < n; i++) {

        printf("%d ", a);

        c = a + b;
        a = b;
        b = c;
    }

    printf("\n");

    return 0;
}
```

---

# Task Checklist

- [x] Repository created
- [x] Python folder added
- [x] Java folder added
- [x] C folder added
- [x] Three programs added for each language
- [x] README.md created
- [x] Internal links added
- [x] Program links added
- [x] Code blocks included
- [x] Tables included
- [x] Badges included
- [x] Inline code included
- [x] Block quotes included
