/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02070c00();                    /* extern */
s32 func_02070c20();                                /* extern */

void func_02070c34(s32 arg0, s32 arg1) {
    if (func_02070c20() == 0) {
        func_02070c00(arg0, arg1);
    }
}
