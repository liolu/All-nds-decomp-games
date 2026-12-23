/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204e2c4();                             /* extern */
M2C_UNK func_02059f50();                            /* extern */
s32 func_02059fbc();             /* extern */
extern M2C_UNK data_0212665c;
extern M2C_UNK data_0212668c;
extern M2C_UNK data_021266bc;
extern M2C_UNK data_021266ec;
extern M2C_UNK data_0212671c;
extern M2C_UNK data_021487e8;

s32 func_02095244(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;

    if (M2C_FIELD(&data_021487e8, u8 *, 0) != 0) {
        temp_r0 = func_0204e2c4(0x84);
        if (temp_r0 != 0) {
            func_02059f50();
        }
        M2C_FIELD(&data_021487e8, s32 *, 0x10) = temp_r0;
        if (func_02059fbc(temp_r0, &data_0212665c, 1) == 0) {
            return 0;
        }
        temp_r0_2 = func_0204e2c4(0x84);
        if (temp_r0_2 != 0) {
            func_02059f50();
        }
        M2C_FIELD(&data_021487e8, s32 *, 0x38) = temp_r0_2;
        if (func_02059fbc(temp_r0_2, &data_0212668c, 1) == 0) {
            return 0;
        }
        temp_r0_3 = func_0204e2c4(0x84);
        if (temp_r0_3 != 0) {
            func_02059f50();
        }
        M2C_FIELD(&data_021487e8, s32 *, 0x20) = temp_r0_3;
        if (func_02059fbc(temp_r0_3, &data_021266bc, 1) == 0) {
            return 0;
        }
        temp_r0_4 = func_0204e2c4(0x84);
        if (temp_r0_4 != 0) {
            func_02059f50();
        }
        M2C_FIELD(&data_021487e8, s32 *, 0x70) = temp_r0_4;
        if (func_02059fbc(temp_r0_4, &data_021266ec, 1) == 0) {
            return 0;
        }
        temp_r0_5 = func_0204e2c4(0x84);
        if (temp_r0_5 != 0) {
            func_02059f50();
        }
        M2C_FIELD(&data_021487e8, s32 *, 0x6C) = temp_r0_5;
        if (func_02059fbc(temp_r0_5, &data_0212671c, 1) == 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}
