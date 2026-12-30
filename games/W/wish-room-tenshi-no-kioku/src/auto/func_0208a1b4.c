#include "m2c.h"

void func_020d04ec();
s32 func_020d06f4();
s32 func_0208ad48();

static inline char *Text(void *text) {
    return (char *) text;
}

s16 func_0208a1b4(void *self, s32 y, s32 color, char *format, ...) {
    char text[128];
    s32 x;
    char *p;

    func_020d04ec(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    x = (192 - func_020d06f4(p) * 6) >> 1;
    if (func_020d06f4(p) == 0) {
        return -1;
    }
    return func_0208ad48(self, p, y, (s16) (x - 2), color);
}
