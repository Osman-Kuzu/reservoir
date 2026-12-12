# reservoir

Sampling a stream should not require storing the whole stream before choosing a sample.

```
g++ -std=c++17 -Wall -Wextra -Werror reservoir.cpp -o reservoir.exe && reservoir.exe
```

```
4 2 6
```

## How it works

`reservoir` walks the input vector once and keeps at most `k` values. A seeded Mersenne Twister makes the example repeatable; later values can replace earlier sample entries according to the reservoir-sampling rule. The program prints the selected sample.

```
g++ -std=c++17 -Wall -Wextra -Werror -DTOOL_NO_MAIN reservoir.cpp test_reservoir.cpp -o test_reservoir.exe
test_reservoir.exe
```

No third-party libraries are used.

Further work is tracked in [ROADMAP.md](ROADMAP.md).
