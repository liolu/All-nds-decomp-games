/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov081_02223450();                       /* extern */
M2C_UNK func_ov081_022234c8();                /* extern */

void func_ov081_02223434(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0                      = func_ov081_02223450(arg0 + 0x48);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x60) + 1;
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r1;
    if (temp_r1 < temp_r0) {
        func_ov081_022234c8(arg0);
    }
}
