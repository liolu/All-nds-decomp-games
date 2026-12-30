#include "m2c.h"

void func_020292a8();
void func_02055c78();
void func_0206caa0(void *arg0) {
    s32 temp_r0;

    func_020292a8(M2C_FIELD(arg0, s32 *, 0xA4));
    func_02055c78(M2C_FIELD(arg0, s32 *, 0xA4) + 0x4C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
