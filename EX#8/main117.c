#include <stdio.h>

int add_func(int a, int b) {
    return a+b;
}

int main() {
    int n=10, m=1;
    int (*func_ptr)(int, int);
    func_ptr = add_func;
    printf("%d\n", func_ptr(n,m));
    return 0;
}
```[span_0](start_span)[span_0](end_span)

> **說明**：圖片從第 4 行開始顯示，已補上 `#include <stdio.h>` 以便直接編譯執行[span_1](start_span)[span_1](end_span)。程式中宣告了一個函式指標 `func_ptr`，用來指向「接收兩個 `int` 並回傳 `int`」的函式（即 `add_func`），呼叫 `func_ptr(n,m)` 後會印出相加結果 `11`[span_2](start_span)[span_2](end_span)。
