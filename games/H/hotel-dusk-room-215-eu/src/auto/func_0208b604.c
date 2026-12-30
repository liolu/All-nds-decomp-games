#include "m2c.h"

void func_020d23a8();
s32 func_020d25b0();
s32 func_0208bf54();
s32 func_0208c870(void *self, s32 ch);

static inline char *Text(void *text) {
    return (char *) text;
}

static inline s32 Width(void *self, char *text) {
    s32 i;
    s32 width = 0;
    s32 n;
    n     = func_020d25b0(text);
    width = 0;

    for (i = 0; i < n; i++) {
        width += func_0208c870(self, text[i]);
    }
    return width;
}

s16 func_0208b604(void *self, s32 y, s32 color, char *format, ...) {
    char text[128];
    char *p;
    s32 x;

    func_020d23a8(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    x = (192 - Width(self, p)) / 2;
    if (p == 0) {
        return -1;
    }
    if (func_020d25b0(p) == 0) {
        return -1;
    }
    return func_0208bf54(self, p, y, (s16) x, color);
}
