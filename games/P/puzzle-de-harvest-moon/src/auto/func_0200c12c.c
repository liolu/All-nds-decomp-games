#include "m2c.h"

M2C_UNK func_02001bc4();                            /* extern */
s32 func_0200235c();                                /* extern */

s32 func_0200c12c(void) {
    if (func_0200235c() == 2) {
        func_02001bc4();
        return 0;
    }
    if (func_0200235c() == 1) {
        return 1;
    }
    return 0;
}
