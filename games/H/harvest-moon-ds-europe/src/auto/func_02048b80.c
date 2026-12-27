#include "m2c.h"
extern s32 func_0202299c(void *);
s32 func_02048b80(u8 *s) {
    if (s[0x1db4] != 0) {
        return 0;
    }
    if (func_0202299c(s + 0xc) != 0) {
        s[0x1db5] = 0;
        return 1;
    }
    s[0x1db5] = 1;
    return 0;
}
