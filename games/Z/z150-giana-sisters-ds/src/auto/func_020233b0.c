/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02022d68();                 /* extern */
M2C_UNK func_020231bc();                 /* extern */
extern void *data_02066cf8;

void func_020233b0(s32 arg0) {
    M2C_UNK (*temp_r2)(void *, s32);
    M2C_UNK (*temp_r2_2)(void *, s32);
    u32 temp_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(data_02066cf8, void **, 0);
    if (M2C_FIELD(temp_r4, s32 *, 0x10) != 0) {
        M2C_FIELD(data_02066cf8, s32 *, 0x34) = 1;
        temp_r2                               = M2C_FIELD(temp_r4, M2C_UNK(**)(void *, s32), 0x18);
        if (temp_r2 != NULL) {
            temp_r2(data_02066cf8, arg0);
        }
        if (M2C_FIELD(data_02066cf8, s32 *, 0x34) != 0) {
            temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x14);
            switch (temp_r0) {
                case 3:
                    break;
                case 0:
                    func_020231bc(temp_r4, arg0);
                    break;
                case 1:
                case 2:
                    func_02022d68(temp_r4, arg0);
                    break;
            }
        }
        temp_r2_2 = M2C_FIELD(temp_r4, M2C_UNK(**)(void *, s32), 0x1C);
        if (temp_r2_2 != NULL) {
            temp_r2_2(data_02066cf8, arg0);
        }
    }
}
