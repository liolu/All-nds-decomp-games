/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02074f50();                            /* extern */
M2C_UNK func_02074f94();                         /* extern */
s32 func_020919c8();                  /* extern */
s32 func_020922bc();                       /* extern */
s32 func_0209231c();                       /* extern */
extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;
extern M2C_UNK data_020c5020;
extern M2C_UNK data_020c6680;
extern M2C_UNK func_02074420;
extern M2C_UNK func_0207443c;

void func_020743a0(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 temp_r2;

    temp_r2                               = M2C_FIELD(&data_020c4d20, u8 *, 0x10);
    M2C_FIELD(&data_020c4d20, u8 *, 0x10) = 0U;
    if (temp_r2 != 0) {
        switch (M2C_FIELD(&data_020c4d00, s32 *, 0x2C)) { /* irregular */
            case 1:
                temp_r0                                = func_020919c8(&data_020c5020, 1);
                M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0;
                if (temp_r0 != 0) {
                    func_02074f50();
                    return;
                }
                func_02074f94(2);
                return;
            case 2:
                temp_r0_2                              = func_020922bc(&func_02074420);
                M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0_2;
                if (temp_r0_2 != 2) {
                    func_02074f50();
                    return;
                }
                break;
            case 3:
                temp_r0_3                              = func_0209231c(&func_0207443c);
                M2C_FIELD(&data_020c6680, s32 *, 0x6C) = temp_r0_3;
                if (temp_r0_3 != 2) {
                    func_02074f50();
                }
                break;
        }
    }
}
