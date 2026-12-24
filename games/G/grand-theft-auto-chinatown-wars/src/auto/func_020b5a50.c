/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */

void func_020b5a50(void *arg0, s16 arg1, s16 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s16 *, 0x18) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1A) = arg2;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        func_0200c408(temp_r0, M2C_FIELD(arg0, s16 *, 0x18), M2C_FIELD(arg0, s16 *, 0x1A));
    }
}
