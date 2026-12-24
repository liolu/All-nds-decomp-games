/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
M2C_UNK func_0200be64();        /* extern */
M2C_UNK func_0200c408();            /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov152_0223a360;

void func_ov152_022353f8(void *arg0) {
    s32 sp20;
    s32 sp1C;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r2;
    void *var_r0;
    void *var_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 4) + 0x28;
        if (temp_r1 != 0) {
            var_r0 = func_02007778(&data_027e0118, temp_r1, 0, 0, 0, 0, 0, 3, 0x10, 0, temp_r0);
        } else {
            var_r0 = NULL;
        }
        M2C_FIELD(arg0, void **, 0xA8) = var_r0;
    } else {
        temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 *, 4) + 0x28;
        if (temp_r1_2 != 0) {
            var_r0_2 = func_02007778(&data_027e0118, temp_r1_2, 0, 0, 0, 0, 0, 3, 0x10, 0, 0);
        } else {
            var_r0_2 = NULL;
        }
        M2C_FIELD(arg0, void **, 0xA8) = var_r0_2;
    }
    temp_r2                        = M2C_FIELD(arg0, void **, 0xA8);
    M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(temp_r2, u8 *, 0x12) & 3));
    sp1C                           = M2C_FIELD(&data_ov152_0223a360, s32 *, 0);
    sp20                           = M2C_FIELD(&data_ov152_0223a360, s32 *, 0x20);
    func_0200be64(M2C_FIELD(arg0, void **, 0xA8), &sp20, &sp1C);
    func_0200c408(M2C_FIELD(arg0, void **, 0xA8), M2C_FIELD(arg0, s32 *, 0x98) - 4, M2C_FIELD(arg0, s32 *, 0x9C) + 0x100);
}
