/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

s32 func_02029c28(s32 arg0) {
    s32 var_r2;
    s32 var_r3;

    var_r2 = 0;
    var_r3 = 0;
    while (var_r3 < 0x22) {
        var_r2 += ((struct {
                      u8 p[0xAC];
                      s32 v[1];
                  } *) (arg0))
                      ->v[var_r3];
        var_r3 += 1;
    }
    return var_r2;
}
