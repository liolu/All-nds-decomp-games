#include "m2c.h"

void func_020282ec();
void func_02055440();
void func_0206bfe4(void *arg0) {
    s32 temp_r0;

    func_020282ec(M2C_FIELD(arg0, s32 *, 0xA4));
    func_02055440(M2C_FIELD(arg0, s32 *, 0xA4) + 0x4C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
