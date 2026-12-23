/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02070c9c();                                /* extern */
M2C_UNK func_02070f38();          /* extern */

s32 func_02070fa8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_02070c9c();
    func_02070f38(M2C_FIELD(arg0, s32 *, 0x1C), temp_r0, arg1, arg2);
    return temp_r0;
}
