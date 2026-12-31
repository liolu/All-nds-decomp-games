#include "m2c.h"

void func_0200cf84();
s32 func_0200e9b8();
void func_020171b4(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r1 == 0) {
        func_0200cf84(arg0, temp_r1);
    }
    func_0200e9b8(M2C_FIELD(arg1, s32 *, 4));
}
