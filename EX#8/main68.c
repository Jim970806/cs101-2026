#include <stdio.h>
#include <string.h>

typedef struct movie {
    char name[32];
    int ranking;
} movie_t;

void fill_movie(movie_t* m) {
    strcpy(m->name, "BE ALL YOU CAN BE!");
    m->ranking = 1;
}

int main() {
    movie_t mymovie;
    fill_movie(&mymovie);
    printf("name = %s\n", mymovie.name);
    printf("ranking = %d\n", mymovie.ranking);
    return 0;
}
```[span_0](start_span)[span_0](end_span)

> **說明**：當存取結構體指標（`movie_t* m`）的成員時使用箭頭運算子 `->`（例如 `m->name`），而在 `main` 中直接操作結構體變數（`movie_t mymovie`）時則使用點運算子 `.`（例如 `mymovie.name`）[span_1](start_span)[span_1](end_span)。執行後會印出 `name = BE ALL YOU CAN BE!` 與 `ranking = 1`[span_2](start_span)[span_2](end_span)。
