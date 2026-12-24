/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc430(void *arg0) {
    unsigned long var_r1;
    void *temp_r1;
    unsigned short new_var;
    temp_r1 = *((void **) (4 + ((s8 *) arg0)));
    if (temp_r1 == ((void *) 0)) {
        var_r1 = -1U;
    } else {
        var_r1 = *((u8 *) (((s8 *) temp_r1) + 0x144));
    }
    return 0xF9 - var_r1;
}
