/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u8 func_02147e2c(void *arg0) {
    u8 *temp_r0;
    u8 *new_var;
    unsigned int var_r0;
    temp_r0 = *((u8 **) (8 + ((s8 *) arg0)));
    if ((new_var = temp_r0) != ((void *) 0)) {
        var_r0 = 0x1F & (*new_var);
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
