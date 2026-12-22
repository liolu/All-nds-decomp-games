#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
M2C_UNK func_0203b200();              /* extern */
s32 func_0206b240();                                /* extern */
M2C_UNK func_0206b798();                      /* extern */

void func_0206ba6c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xD0);
    if (func_0206b240() != 0) {
        return;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0xF0) & 0x20) && (M2C_FIELD(temp_r5, u16 *, 0x12) != M2C_FIELD(arg0, u16 *, 0xD4))) {
        func_02028d00(arg0);
        return;
    }
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s16 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
    if (temp_r0 <= 0) {
        func_02028d00(arg0);
        return;
    }
    func_0203b200(arg0 + 0x3C, arg0 + 0x48);
    func_0203b200(arg0 + 0x30, arg0 + 0x3C);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) (M2C_FIELD(arg0, s32 *, 0x54) + temp_r1);
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + M2C_FIELD(arg0, s32 *, 0x5C));
    }
    func_0206b798(arg0);
}
