#include "m2c.h"

void func_0203ea8c();
void func_0203ea9c();
void func_020560a4(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xBC);
    if (temp_r1 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC9) != 0) {
        func_0203ea8c(temp_r1);
        return;
    }
    func_0203ea9c(temp_r1);
}
