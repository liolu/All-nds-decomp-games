/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020b90d4();                    /* extern */
M2C_UNK func_020b91cc();                         /* extern */
s32 func_020b9468();                             /* extern */

void func_02067808(void *arg0, u16 arg1) {
    if (arg1 == 0xC9) {
        func_020b91cc(M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = -1;
    } else if ((M2C_FIELD(arg0, u16 *, 8) != arg1) || (func_020b9468(M2C_FIELD(arg0, s32 *, 0xC)) == 0)) {
        M2C_FIELD(arg0, s32 *, 0xC) = func_020b90d4(arg1, 0);
    }
    M2C_FIELD(arg0, u16 *, 8) = arg1;
}
