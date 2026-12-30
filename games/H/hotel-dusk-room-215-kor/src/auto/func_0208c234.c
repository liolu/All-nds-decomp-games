#include "m2c.h"

void func_020d0654();
s32 func_020d085c();
s32 func_0208c3f4();

static inline char *Text(void *text) {
    return (char *) text;
}

s16 func_0208c234(void *self, s32 x, s32 y, s32 color, char *format, ...) {
    char text[128];
    char *p;

    func_020d0654(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    if (func_020d085c(p) == 0) {
        return -1;
    }
    return func_0208c3f4(self, p, x, y, color);
}
