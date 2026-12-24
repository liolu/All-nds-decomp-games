#include "m2c.h"

void func_0202820c();
void func_02054fc0();
void func_0206bb68(void *arg0) {
    s32 temp_r0;

    func_0202820c(M2C_FIELD(arg0, s32 *, 0xA4));
    func_02054fc0(M2C_FIELD(arg0, s32 *, 0xA4) + 0x4C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
