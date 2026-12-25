#include "m2c.h"

void func_02026b98();
void func_020264d8();

void func_ov005_022010a4(s32 arg0) {
    f32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, f32 *, 0x4C0);
    if (temp_r1 == 0.78539819f) {
        func_02026b98(arg0 + 0xC, 0x3C);
        func_020264d8(arg0 + 0xC, -1);
        M2C_FIELD(arg0, u16 *, 0x2AA) = 6;
    }
}
