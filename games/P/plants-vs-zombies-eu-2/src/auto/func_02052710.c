/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_020526f4();                         /* extern */

void *func_02052710(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_020526f4(var_r5);
        var_r5 += 0x14;
    } while (var_r5 < (u32) (arg0 + 0xA0));
    M2C_FIELD(arg0, s32 *, 0xA0) = -1;
    return (void *) arg0;
}
