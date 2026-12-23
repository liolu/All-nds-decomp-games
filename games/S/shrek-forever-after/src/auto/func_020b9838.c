/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s8 func_020b9694();                              /* extern */

void func_020b9838(void *arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4                                          = M2C_FIELD(arg0, s32 *, 0x64);
    M2C_FIELD((arg0 + (temp_r4 * 0x21)), s8 *, 0x1F) = func_020b9694(arg1);
}
