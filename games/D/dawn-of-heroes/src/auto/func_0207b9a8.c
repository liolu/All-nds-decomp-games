/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0206d448();                                /* extern */
M2C_UNK func_0207c91c();                      /* extern */
M2C_UNK func_0207c968();                 /* extern */
extern M2C_UNK data_020a6a28;

void func_0207b9a8(void *arg0) {
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r3_2;

    temp_r0 = func_0206d448();
    if (M2C_FIELD(arg0, s32 *, 0) != -1) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xB8);
        if ((temp_r3 > 0) && ((u32) (temp_r0 - M2C_FIELD(arg0, u32 *, 0xAC)) > 0x2710U)) {
            if (temp_r3 >= 4) {
                M2C_FIELD(arg0, s32 *, 0xB8) = 0;
                M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK *, s32), 0x9C)(5, &data_020a6a28, M2C_FIELD(arg0, s32 *, 0x10C));
                return;
            }
            func_0207c968(arg0, 3);
            M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 1);
            goto block_13;
        }
        if ((M2C_FIELD(arg0, s32 *, 0xB4) != 0) && ((u32) (temp_r0 - M2C_FIELD(arg0, u32 *, 0xAC)) > 0x2710U)) {
            func_0207c968(arg0, 1);
        } else {
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xAC);
            if (((u32) (temp_r0 - temp_r3_2) > 0xEA60U) || (temp_r3_2 == 0) || (temp_r0 < temp_r3_2)) {
                func_0207c968(arg0, 0);
            }
        }
    block_13:
        if ((u32) (func_0206d448() - M2C_FIELD(arg0, s32 *, 0xB0)) > 0x4E20U) {
            func_0207c91c(arg0);
        }
    }
}
