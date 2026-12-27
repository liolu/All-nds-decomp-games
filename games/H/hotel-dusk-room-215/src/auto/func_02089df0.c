#include "m2c.h"

void func_020d0200();
s32 func_020d0408();
s32 func_0208a740();
s32 func_0208b05c(void *self, s32 ch);

static inline char *Text(void *text) {
    return (char *) text;
}

static inline s32 Width(void *self, char *text) {
    s32 i;
    s32 width = 0;
    s32 n;
    n     = func_020d0408(text);
    width = 0;

    for (i = 0; i < n; i++) {
        width += func_0208b05c(self, text[i]);
    }
    return width;
}

s16 func_02089df0(void *self, s32 y, s32 color, char *format, ...) {
    char text[128];
    char *p;
    s32 x;

    func_020d0200(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    x = (192 - Width(self, p)) / 2;
    if (p == 0) {
        return -1;
    }
    if (func_020d0408(p) == 0) {
        return -1;
    }
    return func_0208a740(self, p, y, (s16) x, color);
}
