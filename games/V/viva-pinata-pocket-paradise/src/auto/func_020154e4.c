/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200e6c8();                         /* extern */
M2C_UNK func_02022830();                            /* extern */
M2C_UNK func_02024630();                         /* extern */
M2C_UNK func_02039150();                    /* extern */
M2C_UNK func_0203c05c();                    /* extern */
M2C_UNK func_0203c348();                            /* extern */
M2C_UNK func_0203c9ec();                            /* extern */

void func_020154e4(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_4;

    func_02022830();
    if (arg1 == 0) {
        func_0200e6c8(arg0 + 0x454);
        func_02024630(arg0 + 0x440);
        temp_r2 = M2C_FIELD(arg0, void **, 0x46C);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, s8 *, 0xCC)  = 1;
            M2C_FIELD(arg0, void **, 0x46C) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x470) != 0) {
            func_0203c9ec();
            M2C_FIELD(arg0, s32 *, 0x470) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x474) != 0) {
            func_0203c348();
            M2C_FIELD(arg0, s32 *, 0x474) = 0;
        }
        temp_r2_2 = M2C_FIELD(arg0, void **, 0x478);
        if (temp_r2_2 != NULL) {
            M2C_FIELD(temp_r2_2, s8 *, 0xCC) = 1;
            M2C_FIELD(arg0, void **, 0x478)  = NULL;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x47C);
        if (temp_r0 != 0) {
            func_02039150(temp_r0, 1);
            M2C_FIELD(arg0, s32 *, 0x47C) = 0;
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x480);
        if (temp_r0_2 != 0) {
            func_0203c05c(temp_r0_2, 1);
            M2C_FIELD(arg0, s32 *, 0x480) = 0;
        }
        temp_r2_3 = M2C_FIELD(arg0, void **, 0x484);
        if (temp_r2_3 != NULL) {
            M2C_FIELD(temp_r2_3, s8 *, 0xCC) = 1;
            M2C_FIELD(arg0, void **, 0x484)  = NULL;
        }
        temp_r2_4 = M2C_FIELD(arg0, void **, 0x240);
        if (temp_r2_4 != NULL) {
            M2C_FIELD(temp_r2_4, s8 *, 0xCC) = 1;
            M2C_FIELD(arg0, void **, 0x240)  = NULL;
        }
    }
}
