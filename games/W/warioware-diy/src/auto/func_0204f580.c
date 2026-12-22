/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02011960();               /* extern */

void func_0204f580(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r0 != 0) {
        if (M2C_FIELD(arg0, u8 *, 4) != 0) {
            var_r2 = 1;
        } else {
            var_r2 = M2C_FIELD(arg0, s32 *, 0xC);
        }
        func_02011960(temp_r0, M2C_FIELD(arg0, s32 *, 8), var_r2);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0_2 != 0) {
        func_02011960(temp_r0_2, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_3 == 0) {
        return;
    }
    func_02011960(temp_r0_3, 0, 0);
}
