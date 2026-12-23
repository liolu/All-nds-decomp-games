/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02073b20();                         /* extern */
s32 func_02073b2c();                                /* extern */
M2C_UNK func_02074f50();                            /* extern */
M2C_UNK func_02074f74();                         /* extern */
s32 func_02091b1c();                                /* extern */
s32 func_020922f4();                       /* extern */
s32 func_02092344();                       /* extern */
extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;
extern M2C_UNK data_020c6680;
extern M2C_UNK func_02074edc;
extern M2C_UNK func_02074efc;

void func_02074e58(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 temp_r2;

    temp_r2                               = M2C_FIELD(&data_020c4d20, u8 *, 0x10);
    M2C_FIELD(&data_020c4d20, u8 *, 0x10) = 0U;
    switch (M2C_FIELD(&data_020c4d00, s32 *, 0x2C)) { /* irregular */
        case 18:
            if (temp_r2 != 0) {
                temp_r0                                = func_02092344(&func_02074edc);
                M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0;
                if (temp_r0 != 2) {
                    func_02074f50();
                    return;
                }
            }
            return;
        case 19:
            temp_r0_2                              = func_020922f4(&func_02074efc);
            M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0_2;
            if (temp_r0_2 != 2) {
                func_02074f50();
                return;
            }
            break;
        case 20:
            temp_r0_3                              = func_02091b1c();
            M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0_3;
            if (temp_r0_3 != 0) {
                func_02074f50();
                return;
            }
            if (func_02073b2c() == 1) {
                func_02073b20(0);
            }
            func_02074f74(0);
            break;
    }
}
