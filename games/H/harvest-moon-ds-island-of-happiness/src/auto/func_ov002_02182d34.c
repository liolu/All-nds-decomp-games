#include "m2c.h"

M2C_UNK func_02069354();                         /* extern */
M2C_UNK func_ov002_021816a0();          /* extern */
M2C_UNK func_ov002_02184218();          /* extern */

void func_ov002_02182d34(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    func_02069354(M2C_FIELD(arg0, s32 *, 0x2C));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 != 0) {
        func_ov002_02184218(temp_r0, arg1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_2 != 0) {
        func_ov002_021816a0(temp_r0_2, arg1);
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r0_3 == 0) {
        return;
    }
    func_ov002_021816a0(temp_r0_3, arg1);
}
