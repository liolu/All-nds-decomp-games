#include "m2c.h"

void func_020d04ec();
s32 func_020d06f4();
s32 func_0208ad48();

static inline char *Text(void *text) {
    return (char *) text;
}

s16 func_0208a12c(void *self, s32 x, s32 y, s32 color, char *format, ...) {
    char text[128];
    char *p;

    func_020d04ec(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    if (func_020d06f4(p) == 0) {
        return -1;
    }
    return func_0208ad48(self, p, x, y, color);
}
