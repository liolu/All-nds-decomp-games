/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ef2ac(s32 *arg0, void *arg1) {
    long long new_var;
    void *temp_r4;
    temp_r4 = *((void **) (0x44 + ((s8 *) arg1)));
    if ((temp_r4 + 0x4B4) != arg1) {
        *arg0 = *((s32 *) (((s8 *) temp_r4) + 0x574));
        return;
    }
    new_var = 0x1000;
    *arg0   = new_var - (*((s32 *) (((s8 *) temp_r4) - -0x574)));
}
