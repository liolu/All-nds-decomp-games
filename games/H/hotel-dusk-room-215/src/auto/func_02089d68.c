#include "m2c.h"

void func_020d0200();
s32 func_020d0408();
s32 func_0208a740();

static inline char *Text(void *text) {
    return (char *) text;
}

s16 func_02089d68(void *self, s32 x, s32 y, s32 color, char *format, ...) {
    char text[128];
    char *p;

    func_020d0200(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    if (func_020d0408(p) == 0) {
        return -1;
    }
    return func_0208a740(self, p, x, y, color);
}
