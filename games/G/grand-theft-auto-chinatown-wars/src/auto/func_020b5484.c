/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _u32_div_f();
void func_020b5484(s32 *arg0, void *arg1) {
    void *temp_r0;
    s32 temp_r1;
    long new_var2;
    int new_var3;
    s32 new_var;
    temp_r0  = *((void **) (4 + ((s8 *) arg1)));
    new_var  = *((s32 *) (((s8 *) temp_r0) + 0x58));
    temp_r1  = *((s32 *) (((s8 *) temp_r0) + 0x54));
    new_var3 = 0x64 * new_var;
    *arg0    = 0;
    new_var2 = new_var3;
    if (temp_r1) {
        *arg0 = _u32_div_f(new_var2, temp_r1) << 0xC;
    }
    if (((s32) (*arg0)) > 0x64000) {
        *arg0 = 0x64000;
    }
}
