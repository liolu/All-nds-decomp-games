/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211107c();
s32 func_0211952c(void **arg0, s32 arg1, s32 *arg2) {
    void *new_var;
    s32 sp0[8];
    int new_var2;
    s32 temp_r0;
    new_var        = *arg0;
    *((s32 *) sp0) = arg1;
    temp_r0        = func_0211107c(*((s32 *) (((s8 *) new_var) + 0x5C8)), (s32) sp0);
    if (new_var2 = arg2 != ((void *) 0)) {
        *arg2 = temp_r0;
    }
    if (temp_r0 != 0) {
        return 1;
    }
    return 0;
}
