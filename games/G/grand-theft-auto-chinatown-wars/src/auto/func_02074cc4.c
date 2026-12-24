/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020752dc();
void func_02074cc4(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s32 new_var;
    new_var                       = *((s32 *) (((s8 *) arg0) + 0x18));
    *((s32 *) sp0)                = arg1;
    *((s32 *) (((s8 *) sp0) + 4)) = 0;
    *((s32 *) (((s8 *) sp0) + 8)) = -1;
    func_020752dc((s32) (arg0 + (new_var * 8)), (s32) sp0, arg2);
}
