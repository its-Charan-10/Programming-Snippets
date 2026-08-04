# Programming Snippets Library

![GitHub](https://img.shields.io/badge/Repository-Programming--Snippets-blue)
![Language](https://img.shields.io/badge/Languages-3-green)

> A collection of beginner-friendly programming snippets in **Python**, **Java**, and **JavaScript**.

---

## Languages Included

- Python
- Java
- JavaScript

---

## Folder Structure

| Language | Programs |
|----------|----------|
| Python | Hello World, Factorial, Fibonacci |
| Java | Hello World, Factorial, Fibonacci |
| JavaScript | Hello World, Factorial, Fibonacci |

---

## Python Programs

- [Hello World](#python-hello-world)
- [Factorial](#python-factorial)
- [Fibonacci](#python-fibonacci)

## Java Programs

- [Hello World](#java-hello-world)
- [Factorial](#java-factorial)
- [Fibonacci](#java-fibonacci)

## JavaScript Programs

- [Hello World](#javascript-hello-world)
- [Factorial](#javascript-factorial)
- [Fibonacci](#javascript-fibonacci)

---

# Python Hello World

File: `Python/hello_world.py`

```python
print("Hello, World!")
```

---

# Python Factorial

File: `Python/factorial.py`

```python
num = int(input("Enter a number: "))
fact = 1

for i in range(1, num + 1):
    fact *= i

print("Factorial =", fact)
```

---

# Python Fibonacci

File: `Python/fibonacci.py`

```python
n = int(input("Enter number of terms: "))

a, b = 0, 1

for i in range(n):
    print(a, end=" ")
    a, b = b, a + b
```

---

# Java Hello World

File: `Java/HelloWorld.java`

```java
public class HelloWorld {
    public static void main(String[] args) {
        System.out.println("Hello, World!");
    }
}
```

---

# Java Factorial

File: `Java/Factorial.java`

```java
import java.util.Scanner;

public class Factorial {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int fact = 1;

        for(int i=1;i<=n;i++)
            fact *= i;

        System.out.println(fact);
    }
}
```

---

# Java Fibonacci

File: `Java/Fibonacci.java`

```java
import java.util.Scanner;

public class Fibonacci {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();

        int a = 0, b = 1;

        for(int i=0;i<n;i++) {
            System.out.print(a + " ");
            int c = a + b;
            a = b;
            b = c;
        }
    }
}
```

---

# JavaScript Hello World

File: `JavaScript/helloWorld.js`

```javascript
console.log("Hello, World!");
```

---

# JavaScript Factorial

File: `JavaScript/factorial.js`

```javascript
let n = 5;
let fact = 1;

for(let i=1;i<=n;i++){
    fact *= i;
}

console.log(fact);
```

---

# JavaScript Fibonacci

File: `JavaScript/fibonacci.js`

```javascript
let n = 10;

let a = 0;
let b = 1;

for(let i=0;i<n;i++){
    console.log(a);
    let c = a + b;
    a = b;
    b = c;
}
```

---

- Block Quotes
- Task Lists
