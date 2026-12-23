/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02001054(s32 *arg0) {
    s32 var_r2;

    var_r2 = *arg0;
    if ((var_r2 < 0) && (var_r2 & 0xFFF)) {
        var_r2 += 0x1000;
    }
    return (s32) (0xFFFFF000 & var_r2) >> 0xC;
}
