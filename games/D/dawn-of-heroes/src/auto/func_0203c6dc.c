/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov002_020e1a00();         /* extern */

void func_0203c6dc(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (M2C_FIELD(arg0, s32 *, 0x50) != temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
        func_ov002_020e1a00(M2C_FIELD(arg0, s32 *, 0x15C), M2C_FIELD(arg0, s32 *, 0x4C), M2C_FIELD(arg0, s32 *, 0x54));
    }
}
