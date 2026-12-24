/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_0201f654();
void func_0201e218();
void func_020271a0();
void *func_02037fa0(void *arg0) {
    s32 temp_r0;

    while ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) {
        temp_r0 = func_0201f654(arg0);
        func_0201e218(temp_r0);
        if (temp_r0 != 0) {
            func_020271a0(temp_r0);
        }
    }
    return arg0;
}
