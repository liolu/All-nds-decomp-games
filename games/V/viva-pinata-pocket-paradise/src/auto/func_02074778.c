/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f50();                            /* extern */
s32 func_02092498();                       /* extern */
s32 func_0209288c();                       /* extern */
extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;
extern M2C_UNK data_020c6680;
extern M2C_UNK func_020747d4;
extern M2C_UNK func_020747f4;

void func_02074778(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 temp_r2;

    temp_r2                               = M2C_FIELD(&data_020c4d20, u8 *, 0x10);
    M2C_FIELD(&data_020c4d20, u8 *, 0x10) = 0U;
    switch (M2C_FIELD(&data_020c4d00, s32 *, 0x2C)) { /* irregular */
        case 15:
            if (temp_r2 != 0) {
                temp_r0                                = func_0209288c(&func_020747d4);
                M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0;
                if (temp_r0 != 2) {
                    func_02074f50();
                    return;
                }
            }
            return;
        case 16:
            if (temp_r2 != 0) {
                temp_r0_2                              = func_02092498(&func_020747f4);
                M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0_2;
                if (temp_r0_2 != 2) {
                    func_02074f50();
                }
            }
            break;
    }
}
