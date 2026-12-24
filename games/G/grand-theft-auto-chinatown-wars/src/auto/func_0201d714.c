/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0201d714(s32 arg0, s32 arg1) {
    u16 *temp_r3;
    u8 var_r4;

    var_r4 = 0;
loop_1:
    temp_r3 = *(s32 *) ((s8 *) arg0 + (var_r4 * 4));
    if ((temp_r3 != NULL) && (arg1 == *temp_r3)) {
        return temp_r3;
    }
    var_r4 += 1;
    if ((u32) var_r4 >= 8U) {
        return NULL;
    }
    goto loop_1;
}
