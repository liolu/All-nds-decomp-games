#include "m2c.h"
extern s32 func_02021d2c(void *);
s32 func_02047b30(u8 *s) {
    if (s[0x1db4] != 0) {
        return 0;
    }
    if (func_02021d2c(s + 0xc) != 0) {
        s[0x1db5] = 0;
        return 1;
    }
    s[0x1db5] = 1;
    return 0;
}
