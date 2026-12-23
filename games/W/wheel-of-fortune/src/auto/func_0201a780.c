/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201aa18();                 /* extern */
s32 func_0201bac4();                             /* extern */
extern M2C_UNK data_020ec778;

void func_0201a780(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    void **temp_r0;
    void **temp_r0_2;

    if (arg2 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x80) != 0) {
            if (func_0201bac4(7) & M2C_FIELD(&data_020ec778, u16 *, 6)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                func_0201aa18(arg0, 0);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {
            if (func_0201bac4(6) & M2C_FIELD(&data_020ec778, u16 *, 6)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 != 0) {
                func_0201aa18(arg0, 1);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x80) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x78);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x20)(temp_r0, arg1, arg2);
    }
    if (M2C_FIELD(arg0, u8 *, 0x80) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x7C);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x20)(temp_r0_2, arg1, arg2);
    }
}
