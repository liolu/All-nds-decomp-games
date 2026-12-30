#include "m2c.h"

void func_020d0654();
s32 func_020d085c();
s32 func_0208b62c();
s32 func_0208bb28(void *self, char *text, s16 *bytes);

static inline char *Text(void *text) {
    return (char *) text;
}

static inline s32 Width(void *self, char *text) {
    s16 width;
    s32 i;
    s32 n;
    s16 bytes;

    n     = func_020d085c(text);
    bytes = 0;
    for (i = 0, width = 0; i < n; i += bytes) {
        width += func_0208bb28(self, text + i, &bytes);
    }
    return width;
}

s16 func_0208ab10(void *self, s32 y, s32 color, char *format, ...) {
    char text[128];
    s32 x;
    char *p;

    func_020d0654(text, format, (void *) (((s32) &format & ~3) + 4));
    p = Text(&text);
    if (func_020d085c(p) == 0) {
        return -1;
    }
    x = (192 - Width(self, p)) / 2;
    return func_0208b62c(self, p, y, (s16) x, color);
}
