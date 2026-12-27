#include "m2c.h"

M2C_UNK func_ov002_02172558(); /* extern */
M2C_UNK func_ov002_02172b20();                /* extern */
M2C_UNK func_ov002_02172cdc();                /* extern */

void func_ov002_021724c0(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (M2C_FIELD(temp_r3, s32 *, 0x6C) == 0x17) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 8);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
        if (temp_r2 == 5) {
            if (temp_r1 > -0x18) {
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r1 - 1);
            }
        } else if (temp_r1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) (temp_r1 + 1);
        } else if (temp_r2 == 1) {
            func_ov002_02172558(arg0, 4, M2C_FIELD(temp_r3, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x10), 0);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) << 0xC);
    }
    func_ov002_02172b20(arg0);
    func_ov002_02172cdc(arg0);
}
