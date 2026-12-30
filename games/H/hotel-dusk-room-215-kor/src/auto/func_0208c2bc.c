#include "m2c.h"

void func_020d0654();
s32 func_020d085c();
s32 func_0208bb28(void *self, const char *str, s16 *length);
s32 func_0208c3f4();

static inline char *Text(void *text) {
    return (char *) text;
}

s16 func_0208c2bc(void *self, s16 y, s16 color, char *format, ...) {
    char text[128];
    s16 size;
    char *p;
    s32 length;
    s32 i;
    s16 width;

    func_020d0654(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    if (func_020d085c(p) == 0) {
        return -1;
    }
    length = func_020d085c(p);
    i      = 0;
    width  = 0;
    size   = 0;
    for (; i < length; i += size) {
        if (p[i] >= 'A' && p[i] <= 'Z') {
            size = 1;
            width += 6;
        } else if (p[i] >= 'a' && p[i] <= 'z') {
            size = 1;
            width += 6;
        } else {
            width += func_0208bb28(self, p + i, &size);
        }
    }
    return func_0208c3f4(self, p, y, (s16) ((0xC0 - width) / 2), color);
}
