#include "m2c.h"

void func_0207cd14();
void func_0207cc74();
void func_020447f4(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1A4);
    if (arg1 == 0) {
        func_0207cd14(temp_r0);
        return;
    }
    func_0207cc74(temp_r0);
}
