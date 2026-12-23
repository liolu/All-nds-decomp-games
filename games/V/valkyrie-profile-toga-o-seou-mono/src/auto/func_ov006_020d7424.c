#include "m2c.h"

M2C_UNK func_ov006_020d7a74();       /* extern */

void func_ov006_020d7424(void *arg0) {
    s32 temp_r0;
    u8 temp_r1;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x4B) = 1U;
            }
            func_ov006_020d7a74(M2C_FIELD(arg0, void **, 0x20), 2);
            M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
            return;
        case 1:
            temp_r1 = M2C_FIELD(arg0, u8 *, 0x48);
            if ((temp_r1 != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x4B) != 0)) {
                return;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x79) != 0) {
                return;
            }
            if (temp_r1 != 0) {
                temp_r0_2 = M2C_FIELD(arg0, void **, 0x24);
                M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1C)(temp_r0_2, 0);
                M2C_FIELD(arg0, void **, 0x24) = NULL;
            }
            temp_r0_3 = M2C_FIELD(arg0, void **, 0x20);
            M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1C)(temp_r0_3, 0);
            M2C_FIELD(arg0, void **, 0x20) = NULL;
            M2C_FIELD(arg0, s8 *, 0x46)    = 0;
            M2C_FIELD(arg0, s32 *, 0x18)   = 0;
            M2C_FIELD(arg0, u8 *, 0x14)    = (u8) (M2C_FIELD(arg0, u8 *, 0x14) | 1);
            return;
    }
}
