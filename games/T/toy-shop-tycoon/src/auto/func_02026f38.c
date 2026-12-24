/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02026fb4();
void func_020271bc();
void func_02024b34();
void func_020271a0();
extern M2C_UNK data_0207c7bc;

void *func_02026f38(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0207c7bc;
    func_02026fb4(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        func_020271bc(temp_r0);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    func_02024b34(arg0);
    func_020271a0(arg0);
    return arg0;
}
