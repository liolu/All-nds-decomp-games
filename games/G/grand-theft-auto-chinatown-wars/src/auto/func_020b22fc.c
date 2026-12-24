/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b22fc(void *arg0) {
    unsigned long new_var;
    s8 *new_var2;
    s32 new_var3;
    new_var2 = ((s8 *) arg0) + 0;
    new_var  = (u32) (*((u32 *) new_var2));
    new_var3 = (*((s32 *) (((s8 *) arg0) - -4))) << 8;
    new_var  = new_var3 | (new_var >> 0x18);
    return new_var;
}
