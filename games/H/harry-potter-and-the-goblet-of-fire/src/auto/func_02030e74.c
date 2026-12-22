/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s16 func_0200c5a8();                                /* extern */
s32 func_0200c6a8();                                /* extern */
s32 func_0200c994();                       /* extern */
extern u16 data_020f1ee8;
extern s32 data_020f1ef4;
extern s32 data_020f1f00;
extern M2C_UNK data_020f1f20;
extern M2C_UNK data_020f20e0;
extern M2C_UNK func_02030d70;

s32 func_02030e74(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0200c6a8();
    if (temp_r0 == 0x8000) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = 3;
        }
        return 0;
    }
    if (temp_r0 == 0) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = 0x16;
        }
        return 0;
    }
    if (data_020f1ee8 == 0) {
        do {
            M2C_FIELD(&data_020f1f20, u16 *, 4) = (u16) (M2C_FIELD(&data_020f1f20, u16 *, 4) + 1);
            if ((u32) M2C_FIELD(&data_020f1f20, u16 *, 4) > 0x10U) {
                M2C_FIELD(&data_020f1f20, u16 *, 4) = 1U;
            }
        } while (!(temp_r0 & (1 << (M2C_FIELD(&data_020f1f20, u16 *, 4) - 1))));
    } else {
        M2C_FIELD(&data_020f1f20, u16 *, 4) = (u16) data_020f1ee8;
    }
    M2C_FIELD(&data_020f1f20, s16 *, 6)      = func_0200c5a8();
    M2C_FIELD(&data_020f1f20, M2C_UNK **, 0) = &data_020f20e0;
    temp_r0_2                                = func_0200c994(&func_02030d70);
    if (temp_r0_2 != 2) {
        if ((data_020f1f00 != 9) && (data_020f1f00 != 0xA)) {
            data_020f1ef4 = temp_r0_2;
        }
        return 0;
    }
    return 1;
}
