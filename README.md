# C Pointers & Memory

從零開始搞懂 C 的指標與記憶體：指標、call by value、指標與陣列、`sizeof`、
stack / heap / global 記憶體區段、`malloc` / `free`、函式指標。
每一課都有可編譯執行的練習程式與自己整理的筆記。

最終作品：**`memlab`** —— 一個韌體風格的小命令列工具：
1. `map`：印出 global / static / stack / heap 變數的實際位址，親眼看到記憶體分區
2. `sort`：用函式指標（callback）寫一個通用排序，可切換升冪 / 降冪
3. 整個工具的指令分派用「函式指標表（command table）」實作 —— 韌體 CLI / 中斷向量表的常見寫法

## 學習進度

| 課 | 主題 | 產出 | 狀態 |
|---|---|---|---|
| 1 | 位址與指標：`&`、`*`、指標變數、`sizeof(指標)` | [notes/01-pointer-basics.md](notes/01-pointer-basics.md)、`exercises/01_*.c` | ⬜ |
| 2 | Call by value vs 傳指標：`swap` 為什麼要傳位址 | `notes/02-*.md`、`exercises/02_*.c` | ⬜ |
| 3 | 指標與陣列、指標運算、`sizeof` 陷阱（陣列退化成指標） | `notes/03-*.md`、`exercises/03_*.c` | ⬜ |
| 4 | 記憶體區段：stack / heap / global / static、`malloc` / `free`、memory leak、dangling pointer | `notes/04-*.md`、`exercises/04_*.c` | ⬜ |
| 5 | 函式指標：宣告怎麼讀、callback、`qsort`、命令表 | `notes/05-*.md`、`exercises/05_*.c` | ⬜ |
| 6 | **期末作品：`memlab`** | `project/` | ⬜ |

## 編譯方式

```bash
gcc -Wall -Wextra -g -o 01_address exercises/01_address.c
./01_address
```

## Keywords

C, Pointers, Pointer arithmetic, Function pointers, Callbacks, Call by value,
Stack / Heap / Data / BSS segments, Dynamic memory allocation (malloc / free),
Memory leak, Dangling pointer, sizeof, GCC, Git, GitHub
