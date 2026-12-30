#include "m2c.h"

void func_020a1934();
s32 func_02098d00();
void func_020bddc0();
void func_020c0bf4();
extern M2C_UNK data_02107b98;

void func_020a1554(s32 arg0) {
    s32 sp8[4];
    void **temp_r0;

    func_020a1934(arg0);
    if (func_02098d00(&data_02107b98) != 0) {
        func_020bddc0(sp8);
        func_020c0bf4(0x04000020, sp8, 0, 0, 0, 0);
        func_020c0bf4(0x04000030, sp8, 0, 0, 0, 0);
        func_020c0bf4(0x04001020, sp8, 0, 0, 0, 0);
        func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x288);
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0x288) = NULL;
}
