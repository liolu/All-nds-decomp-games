#include "m2c.h"

s32 func_020bde58();                                /* extern */
M2C_UNK func_020bdf00(s32);                         /* extern */
s32 func_0213cebc(s32, M2C_UNK);                    /* extern */

s32 func_020bde88(s32 arg0, M2C_UNK arg1) {
    if (func_020bde58() == 0) {
        func_020bdf00(arg0);
    }
    if (func_0213cebc(arg0 + 4, arg1) != 0) {
        return 1;
    }
    return 0;
}
