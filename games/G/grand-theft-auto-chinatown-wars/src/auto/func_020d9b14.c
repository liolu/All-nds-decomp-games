/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8880();               /* extern */
M2C_UNK func_01fff78c();                            /* extern */

void func_020d9b14(void *arg0, void *arg1) {
    s8 temp_r1;

    func_01fff78c();
    func_01ff8880(0, 0x1000, M2C_FIELD(arg0, s32 *, 0x98));
    temp_r1 = M2C_FIELD(arg1, s8 *, 0x19);
    if (((s32) temp_r1 > 0xA) || ((s32) temp_r1 >= (s32) M2C_FIELD(arg0, u8 *, 0xA5))) {
        M2C_FIELD(arg1, s8 *, 0x1A) = -1;
    }
    if ((s32) M2C_FIELD(arg1, s8 *, 0x19) < 1) {
        M2C_FIELD(arg1, s8 *, 0x19) = 1;
        M2C_FIELD(arg1, s8 *, 0x1A) = 0;
    }
}
