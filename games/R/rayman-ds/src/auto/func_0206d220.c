/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf17c;

void func_0206d220(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    temp_r0       = var_r0 >> 0xC;
    data_020cf17c = temp_r0;
    if (temp_r0 > 0xFF) {
        data_020cf17c = 0xFF;
    }
}
