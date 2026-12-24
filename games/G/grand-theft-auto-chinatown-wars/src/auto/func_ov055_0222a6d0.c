/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_ov055_0222a6d0(void *arg0) {
    u8 new_var;
    s8 *new_var2;
    s8 *new_var3;
    new_var2           = (s8 *) arg0;
    new_var            = *((u8 *) (new_var2 + 0x73));
    new_var3           = ((s8 *) arg0) + 0x73;
    *((u8 *) new_var3) = 0U;
    return new_var;
}
