/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205fb48(void *arg0, void *arg1) {
    s16 new_var;
    void *new_var3;
    void *new_var2;
    new_var                            = (s16) (*((s32 *) (((s8 *) arg1) + 4)));
    new_var2                           = arg0;
    *((s16 *) (((s8 *) new_var2) + 0)) = (s16) (*((s32 *) (((s8 *) arg1) + 0)));
    new_var3                           = new_var2;
    *((s16 *) (((s8 *) new_var3) + 2)) = new_var;
}
