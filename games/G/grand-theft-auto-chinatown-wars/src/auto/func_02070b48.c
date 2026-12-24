/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200c420();                 /* extern */
s32 func_0206fe98();                             /* extern */
extern M2C_UNK data_027e0118;

void func_02070b48(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void *temp_r2;
    void *temp_r3;
    void *temp_r3_2;
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;

    temp_r0 = func_0206fe98(0x28);
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0, 0, 0, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 0) = var_r0;
    temp_r0_2                   = func_0206fe98(0x29);
    if (temp_r0_2 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0, 0, 0, 0x10, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 4) = var_r0_2;
    func_0200c420(var_r0_2, 0);
    temp_r0_3 = func_0206fe98(0x26);
    if (temp_r0_3 != 0) {
        var_r0_3 = func_02007778(&data_027e0118, temp_r0_3, 0, 0, 0, 0, 0, 0, 0x10, 0, 0);
    } else {
        var_r0_3 = NULL;
    }
    M2C_FIELD(arg0, void **, 8)      = var_r0_3;
    temp_r3                          = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(temp_r3, u8 *, 0x12)   = (u8) ((M2C_FIELD(temp_r3, u8 *, 0x12) & 3) | 0x34);
    temp_r3_2                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r3_2, u8 *, 0x12) = (u8) (0x34 | (M2C_FIELD(temp_r3_2, u8 *, 0x12) & 3));
    temp_r2                          = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r2, u8 *, 0x12)   = (u8) (4 | (3 & M2C_FIELD(temp_r2, u8 *, 0x12)));
}
