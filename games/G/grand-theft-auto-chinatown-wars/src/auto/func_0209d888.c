/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();             /* extern */
M2C_UNK func_0201a038();       /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201b06c();     /* extern */
extern M2C_UNK data_02161c58;
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;

void func_0209d888(void *arg0) {
    s32 sp0[24];
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    void *var_r1_2;
    s8 *var_r2_2;
    void *var_r2;
    s8 *var_r3;
    s8 *var_r3_2;

    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        func_02018438(sp0, 0xF);
        (*(s32 **) sp0)          = &data_02161c58;
        M2C_FIELD(sp0, s16 *, 8) = 0x60;
        var_r1                   = 0;
        var_r2                   = arg0;
        var_r3                   = (s8 *) (sp0);
        do {
            var_r1 += 1;
            M2C_FIELD(var_r3, s16 *, 0x10) = (s16) M2C_FIELD(var_r2, s32 *, 0);
            temp_r0                        = M2C_FIELD(var_r2, s32 *, 0x18);
            var_r2 += 4;
            M2C_FIELD(var_r3, s16 *, 0x1C) = (s16) temp_r0;
            var_r3 += 2;
        } while (var_r1 < 6);
        var_r2_2 = (s8 *) (sp0);
        var_r0   = 0;
        var_r1_2 = arg0;
        var_r3_2 = (s8 *) (var_r2_2);
        do {
            var_r0 += 1;
            M2C_FIELD(var_r2_2, s32 *, 0x28) = (s32) M2C_FIELD(var_r1_2, s32 *, 0x30);
            M2C_FIELD(var_r3_2, s16 *, 0x40) = (s16) M2C_FIELD(var_r1_2, s32 *, 0x48);
            var_r1_2 += 4;
            var_r2_2 += 4;
            var_r3_2 += 2;
        } while (var_r0 < 6);
        M2C_FIELD(sp0, s32 *, 76) = M2C_FIELD(arg0, s32 *, 0x64);
        if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
            func_0201b06c(func_0201a6b8(), sp0, 0);
        } else if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
            func_0201a038(&data_02178100, sp0);
        }
        M2C_FIELD(arg0, u8 *, 0x60) = 0U;
        M2C_FIELD(arg0, s8 *, 0x61) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x61) = 1;
}
