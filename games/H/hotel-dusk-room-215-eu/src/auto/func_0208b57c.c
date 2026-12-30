#include "m2c.h"

void func_020d23a8();
s32 func_020d25b0();
s32 func_0208bf54();

static inline char *Text(void *text) {
    return (char *) text;
}

s16 func_0208b57c(void *self, s32 x, s32 y, s32 color, char *format, ...) {
    char text[128];
    char *p;

    func_020d23a8(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    if (func_020d25b0(p) == 0) {
        return -1;
    }
    return func_0208bf54(self, p, x, y, color);
}
