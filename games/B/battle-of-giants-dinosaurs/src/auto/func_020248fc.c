/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02024834();                                /* extern */
M2C_UNK func_020248dc();                    /* extern */

void func_020248fc(s32 arg0) {
    if (func_02024834() != 0) {
        func_020248dc(arg0, 1);
    }
}
