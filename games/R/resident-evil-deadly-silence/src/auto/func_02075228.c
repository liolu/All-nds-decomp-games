/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

s32 func_020b39e4();                   /* extern */

s32 func_02075228(s32 arg0) {
    s32 var_r5;
    s8 temp_r4;

    var_r5 = arg0;
    if ((u32) var_r5 < 0x4EU) {
        temp_r4 = *(s8 *) ((s8 *) &data_0211dcfc + 3 + (var_r5 * 4));
        if (!(temp_r4 & 0x80) && (func_020b39e4(&data_0213bec8, temp_r4) == 0)) {
            var_r5 = (s32) (u8) (temp_r4 + 0x71);
        }
    }
    return var_r5;
}
