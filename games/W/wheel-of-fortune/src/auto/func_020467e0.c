/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204680c();                                /* extern */
M2C_UNK func_020468e0();                    /* extern */

void func_020467e0(s32 arg0, s32 arg1) {
    if (func_0204680c() != 0) {
        func_020468e0(arg0, arg1);
        M2C_FIELD((arg0 + (arg1 * 0x708)), s32 *, 0x6FC) = 0x49;
    }
}
