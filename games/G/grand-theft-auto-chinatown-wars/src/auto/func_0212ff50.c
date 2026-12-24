/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212ff50(s32 arg0) {
    s8 *new_var2;
    s8 *new_var;
    new_var             = ((s8 *) arg0) + 0x24;
    *((s32 *) new_var)  = (s32) (*((s32 *) (((s8 *) arg0) + 0x18)));
    new_var2            = 8 + new_var;
    *((s32 *) new_var2) = 0;
    return 0;
    new_var = (s8 *) (arg0 + 0x24);
}
