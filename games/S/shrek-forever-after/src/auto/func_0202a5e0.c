/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202a8ac();                 /* extern */
s32 func_0202c404();                             /* extern */
extern M2C_UNK data_02141c70;

void func_0202a5e0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    void **temp_r0;
    void **temp_r0_2;

    if (arg2 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
            if (func_0202c404(7) & M2C_FIELD(&data_02141c70, u16 *, 6)) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if (var_r0 != 0) {
                func_0202a8ac(arg0, 0);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
            if (func_0202c404(6) & M2C_FIELD(&data_02141c70, u16 *, 6)) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if (var_r0_2 != 0) {
                func_0202a8ac(arg0, 1);
            }
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x70) != 0) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0x68);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32, s32), 0x20)(temp_r0, arg1, arg2);
    }
    if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0x6C);
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32, s32), 0x20)(temp_r0_2, arg1, arg2);
    }
}
