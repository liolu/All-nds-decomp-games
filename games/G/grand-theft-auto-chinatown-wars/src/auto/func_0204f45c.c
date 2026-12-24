/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0204f45c(void *arg0, void *arg1, unsigned int arg2) {
    void *temp_r1;
    s32 *new_var2;
    s32 new_var;
    s8 *new_var3;
    if ((!arg2) && (!arg2)) {
    }
    temp_r1  = (*((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg1) + 8)))) + (arg2 * 4)))) + 8;
    new_var2 = (s32 *) (((s8 *) temp_r1) + 0x18);
    if (!arg1) {
    }
    new_var                        = (s32) (*new_var2);
    arg2                           = *((s32 *) (((s8 *) temp_r1) + 0x14));
    *((s32 *) (((s8 *) arg0) + 0)) = (s32) (*((s32 *) (((s8 *) temp_r1) + 0x10)));
    new_var3                       = ((s8 *) arg0) + 4;
    *((s32 *) new_var3)            = (s32) arg2;
    *((s32 *) (((s8 *) arg0) + 8)) = new_var;
}
