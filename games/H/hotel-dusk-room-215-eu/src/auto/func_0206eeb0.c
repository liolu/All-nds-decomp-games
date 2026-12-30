#include "m2c.h"

s32 func_02098d00();
void func_020bddc0();
void func_020bdde4();
void func_020c0bf4();
extern M2C_UNK data_02107b98;

void func_0206eeb0(void) {
    s32 sp8[4];

    if (func_02098d00(&data_02107b98) != 0) {
        func_020bddc0(sp8);
        func_020bdde4(sp8, 0, -0x1000);
        func_020c0bf4(0x04001020, sp8, 0x80, 0x60, 1, 1);
        func_020c0bf4(0x04001030, sp8, 0x80, 0x60, 1, 1);
        return;
    }
    func_020bddc0(sp8);
    func_020c0bf4(0x04001020, sp8, 0, 0, 0, 0);
    func_020c0bf4(0x04001030, sp8, 0, 0, 0, 0);
}
