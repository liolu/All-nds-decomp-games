#include "m2c.h"

void func_0205881c();
void func_ov001_021c2d28(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1FC);
    if (temp_r0 == 0) {
        return;
    }
    func_0205881c(temp_r0, arg1);
}
