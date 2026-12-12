# reservoir

Sampling a stream should not require storing the whole stream before choosing a sample.

```
g++ -std=c++17 -Wall -Wextra -Werror reservoir.cpp -o reservoir.exe && reservoir.exe
```

```
4 2 6
```

The command exits successfully when the input passes the check.

```
g++ -std=c++17 -Wall -Wextra -Werror -DTOOL_NO_MAIN reservoir.cpp test_reservoir.cpp -o test_reservoir.exe
test_reservoir.exe
```

No third-party libraries are used.

What is not built yet is in [ROADMAP.md](ROADMAP.md): iterator input, weighted sampling, and a statistically checked test harness.
