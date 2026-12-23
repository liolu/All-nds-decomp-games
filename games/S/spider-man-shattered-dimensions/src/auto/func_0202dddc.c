/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff9920();               /* extern */
s32 func_0202dd60();                                /* extern */

void func_0202dddc(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0202dd60() != 0) {
        func_01ff9920(arg1, 0x04000400, arg2 * 4);
    }
}
