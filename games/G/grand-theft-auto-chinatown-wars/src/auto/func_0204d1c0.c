/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff78c();                            /* extern */

void func_0204d1c0(void *arg0, void *arg1) {
    void *temp_r0;

    func_01fff78c();
    temp_r0 = *M2C_FIELD(arg0, void ***, 0xA8);
    if (temp_r0 != NULL) {
        if ((0xC & M2C_FIELD(temp_r0, u8 *, 0x59)) == 8) {
            M2C_FIELD(arg1, s8 *, 0x18)  = 0;
            M2C_FIELD(arg1, s16 *, 0x16) = 0;
        }
        if ((s32) M2C_FIELD(arg1, s16 *, 0x12) >= (s32) M2C_FIELD(arg0, s16 *, 0xAC)) {
            M2C_FIELD(arg1, s16 *, 0x14) = 0;
        }
    } else {
        M2C_FIELD(arg1, s8 *, 0x1A) = -1;
    }
    if (((s32) M2C_FIELD(arg1, s16 *, 0x12) <= 0) || ((s32) M2C_FIELD(arg1, s8 *, 0x19) <= 0)) {
        M2C_FIELD(arg1, s8 *, 0x18)  = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
    }
}
