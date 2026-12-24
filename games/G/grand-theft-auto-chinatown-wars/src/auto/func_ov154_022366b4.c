/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov154_02235bbc();           /* extern */
extern M2C_UNK data_021eca10;

void func_ov154_022366b4(void *arg0) {
    u32 var_r4;
    u32 var_r4_2;
    void **temp_r0;
    void **temp_r0_2;
    void *var_r5;
    void *var_r5_2;

    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        func_ov154_02235bbc(arg0, 2);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x2E;
    } else {
        var_r4 = 0;
        var_r5 = arg0;
        do {
            temp_r0 = M2C_FIELD(var_r5, void ***, 0x450);
            if (temp_r0 != NULL) {
                M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x20)(temp_r0, 1);
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 5U);
        var_r4_2 = 0;
        var_r5_2 = arg0;
        do {
            temp_r0_2 = M2C_FIELD(var_r5_2, void ***, 0x46C);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, s32), 0x20)(temp_r0_2, 1);
            }
            var_r4_2 += 1;
            var_r5_2 += 4;
        } while (var_r4_2 < 8U);
    }
    M2C_FIELD(arg0, s8 *, 0x4B3)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4B1)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4B2)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4B0)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4B4)       = 0;
    M2C_FIELD(arg0, s8 *, 0x4B5)       = 0;
    M2C_FIELD(arg0, s32 *, 0x4BC)      = 0;
    M2C_FIELD(&data_021eca10, s8 *, 1) = 1;
}
