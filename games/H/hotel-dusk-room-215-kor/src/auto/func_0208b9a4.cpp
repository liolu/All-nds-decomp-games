#include "m2c.h"

extern "C" {
/* offset of a single-byte character in the font (18 bytes per glyph) */
s32 func_0208b9a4(void *self, s32 ch) {
    if (ch == ' ') {
        return 0;
    }
    return (ch - 0x20) * 0x12;
}
}
