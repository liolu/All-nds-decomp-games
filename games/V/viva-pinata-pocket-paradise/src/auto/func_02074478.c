/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02074604();                                /* extern */
M2C_UNK func_02074f50();                            /* extern */
M2C_UNK func_02074f74();                         /* extern */
s32 func_02092944();   /* extern */
extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;
extern M2C_UNK data_020c6600;
extern M2C_UNK data_020c6680;
extern M2C_UNK func_02074650;

void func_02074478(void) {
    s32 temp_r0;
    u8 temp_r2;

    temp_r2                               = M2C_FIELD(&data_020c4d20, u8 *, 0x10);
    M2C_FIELD(&data_020c4d20, u8 *, 0x10) = 0U;
    if ((M2C_FIELD(&data_020c4d00, s32 *, 0x2C) == 8) && (temp_r2 != 0)) {
        if (func_02074604() != 0) {
            M2C_FIELD(&data_020c6600, s32 *, 0x48) = (s32) M2C_FIELD(&data_020c6600, s32 *, 0x4C);
            func_02074f74(M2C_FIELD(&data_020c4d00, s32 *, 0x28));
            return;
        }
        temp_r0 = func_02092944(&func_02074650, 3, 0x11, (u16) M2C_FIELD(&data_020c6600, s32 *, 0x48), 0x1E);
        M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0;
        if (temp_r0 != 2) {
            func_02074f50();
        }
    }
}
