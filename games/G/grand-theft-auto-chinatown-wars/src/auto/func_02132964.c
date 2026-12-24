/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02131adc();
void func_02132964(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x120);
    if (temp_r2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x120) = (s32) (temp_r2 - 1);
        if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
            func_02131adc((s32) arg0);
        }
    }
}
