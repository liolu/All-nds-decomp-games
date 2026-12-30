#include "m2c.h"

void func_02028c84();
void func_02055914();
void func_0206c760(void *arg0) {
    s32 temp_r0;

    func_02028c84(M2C_FIELD(arg0, s32 *, 0xA4));
    func_02055914(M2C_FIELD(arg0, s32 *, 0xA4) + 0x4C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r0 != 0) {
        M2C_FIELD(*(M2C_UNK *) temp_r0, M2C_UNK(**)(), 4)((M2C_UNK *) temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
}
