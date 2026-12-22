#include "m2c.h"

s32 func_02023760();                                /* extern */
s32 func_02023794();                             /* extern */
M2C_UNK func_020237dc();                    /* extern */
M2C_UNK func_02030470();                      /* extern */
s32 func_020305e0();                          /* extern */
s32 func_020332e0();                         /* extern */
s32 func_02033320();                /* extern */
void *func_0206bc64(); /* extern */

void func_020a0918(M2C_UNK arg0, void *arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + M2C_FIELD(arg1, s32 *, 0x18));
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x1C));
    func_020237dc(func_02023794(M2C_FIELD(arg1, s32 *, 0x18)), 0x3F75C28F);
    M2C_FIELD(arg1, s32 *, 0x18) = func_02023760();
    func_020237dc(func_02023794(M2C_FIELD(arg1, s32 *, 0x1C)), 0x3F75C28F);
    M2C_FIELD(arg1, s32 *, 0x1C) = func_02023760();
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (M2C_FIELD(arg1, s32 *, 0x20) + 0x80);
    func_02030470(arg1);
    if (func_020305e0(arg1) == 0) {
        return;
    }
    if (func_020332e0(0x3E8) < 0x12C) {
        temp_r0 = func_0206bc64(arg0, 1, 0x20, 0xE3);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + (func_02033320(-8, 8) << 0xC));
            M2C_FIELD(temp_r0, s32 *, 0x34) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) + (func_02033320(0, 8) << 0xC));
            M2C_FIELD(temp_r0, s32 *, 0x40) = func_02033320(-0x1000, -0x800);
            temp_r0_2                       = func_02033320(0x1000, 0x1800);
            M2C_FIELD(temp_r0, s32 *, 0x54) = temp_r0_2;
            M2C_FIELD(temp_r0, s32 *, 0x58) = temp_r0_2;
            M2C_FIELD(temp_r0, s32 *, 0x74) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x74) | 8);
            M2C_FIELD(temp_r0, s32 *, 0x44) = 0xF5C;
        }
    }
    M2C_FIELD(arg1, s8 *, 0x24) = 0;
}
