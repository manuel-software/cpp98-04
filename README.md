# C++98 module 04: Subtype polymorphism, abstract classes, interfaces

Virtual functions, deep copies and pure virtual interfaces. Part of [cpp98](https://mlrcbsousa.github.io/cpp98-00/), a personal learning project of nine modules of small C++98 programs.

- Docs for this module: https://mlrcbsousa.github.io/cpp98-00/module-04/
- Runner (source and recorded runs in the browser): https://mlrcbsousa.github.io/cpp98-00/demo/#04

## Exercises

| Folder | Exercise | What it does |
| --- | --- | --- |
| [`ex00`](ex00/) | Animals | makeSound is virtual on Animal and not on WrongAnimal, so a WrongCat through a WrongAnimal pointer makes the wrong sound. |
| [`ex01`](ex01/) | Brains | Cats and dogs own a heap Brain of 100 ideas. Copies are deep, and deleting through an Animal pointer runs the derived destructors. |
| [`ex02`](ex02/) | Abstract animal | The base class becomes abstract, so it can no longer be instantiated. |
| [`ex03`](ex03/) | Materia | Interfaces only: characters equip ice and cure materias cloned from a source that learnt them, with four slots and no leaks when unequipping. |

## Build and test

```bash
make            # builds every exercise in its folder (or: make -C ex00)
make test       # recorded runs, built with AddressSanitizer, LeakSanitizer and UBSan
make help       # all targets
```

Each exercise compiles with `-Wall -Wextra -Werror -std=c++98` and no external libraries. `tests/run.sh` builds each one with sanitizers and compares its output, error output, exit code and written files with the cases in `tests/cases/`; see [testing](https://mlrcbsousa.github.io/cpp98-00/testing/). CI runs it with g++ and clang++.

## AI usage

An AI assistant helped write the docs, the test harness and recorded cases, and the browser runner; the exercise code is my own.
