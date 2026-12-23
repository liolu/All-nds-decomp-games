/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020c2f14();                                /* extern */

void func_020c2f1c(s32 arg0) {
    M2C_FIELD((arg0 + (0xC * func_020c2f14())), s8 *, 0xF0) = 0;
}
