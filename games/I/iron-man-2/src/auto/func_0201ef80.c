/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f2a0();                 /* extern */
s32 func_02021440();                             /* extern */
extern M2C_UNK data_021ab308;

void func_0201ef80(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    void **temp_r0;
    void **temp_r0_2;

    if (arg2 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
            if (func_02021440(7) & M2C_FIELD(&data_021ab308, u16 *, 6)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                func_0201f2a0(arg0, 0);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
            if (func_02021440(6) & M2C_FIELD(&data_021ab308, u16 *, 6)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 != 0) {
                func_0201f2a0(arg0, 1);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x7C) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x74);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x20)(temp_r0, arg1, arg2);
    }
    if (M2C_FIELD(arg0, u8 *, 0x7C) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x78);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x20)(temp_r0_2, arg1, arg2);
    }
}
