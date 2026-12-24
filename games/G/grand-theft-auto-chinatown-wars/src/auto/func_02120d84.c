/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_021115a8();                                /* extern */
M2C_UNK func_02121cf8();                      /* extern */
M2C_UNK func_02121d44();                 /* extern */
extern M2C_UNK data_02170220;

void func_02120d84(void *arg0) {
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r3_2;

    temp_r0 = func_021115a8();
    if (M2C_FIELD(arg0, s32 *, 0) != -1) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0xB8);
        if ((temp_r3 > 0) && ((u32) (temp_r0 - M2C_FIELD(arg0, u32 *, 0xAC)) > 0x2710U)) {
            if (temp_r3 >= 4) {
                M2C_FIELD(arg0, s32 *, 0xB8) = 0;
                M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK *, s32), 0x9C)(5, &data_02170220, M2C_FIELD(arg0, s32 *, 0x10C));
                return;
            }
            func_02121d44(arg0, 3);
            M2C_FIELD(arg0, s32 *, 0xB8) = (s32) (M2C_FIELD(arg0, s32 *, 0xB8) + 1);
            goto block_13;
        }
        if ((M2C_FIELD(arg0, s32 *, 0xB4) != 0) && ((u32) (temp_r0 - M2C_FIELD(arg0, u32 *, 0xAC)) > 0x2710U)) {
            func_02121d44(arg0, 1);
        } else {
            temp_r3_2 = M2C_FIELD(arg0, u32 *, 0xAC);
            if (((u32) (temp_r0 - temp_r3_2) > 0xEA60U) || (temp_r3_2 == 0) || (temp_r0 < temp_r3_2)) {
                func_02121d44(arg0, 0);
            }
        }
    block_13:
        if ((u32) (func_021115a8() - M2C_FIELD(arg0, s32 *, 0xB0)) > 0x4E20U) {
            func_02121cf8(arg0);
        }
    }
}
