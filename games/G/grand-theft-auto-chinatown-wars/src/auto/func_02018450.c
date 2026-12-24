/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02018450(s32 arg0) {
    u8 var_r3;

    var_r3 = 0;
    do {
        *(s32 *) ((s8 *) arg0 + (var_r3 * 4)) = 0;
        var_r3 += 1;
    } while ((u32) var_r3 < 0x1BU);
}
