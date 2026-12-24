/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cd86c(void *arg0, s32 arg1, void *arg2, void *arg3) {
    s32 new_var3;
    s32 new_var;
    s8 *new_var2;
    s32 new_var4;
    s8 *new_var5;
    new_var3 = (s32) ((*((s32 *) (((s8 *) arg2) - (-4)))) + (*((s32 *) (4 + ((s8 *) arg3)))));
    new_var4 = new_var3;
    new_var2 = (s8 *) arg0;
    *((s32 *) (new_var2 + 0)) =
        (s32) (((s32) ((*((s32 *) ((new_var5 = (s8 *) arg3) + 0))) + (*((s32 *) (((s8 *) arg2) + 0))))) >> 1);
    *((s32 *) (((s8 *) arg0) + 4)) = (s32) (new_var4 >> 1);
}
