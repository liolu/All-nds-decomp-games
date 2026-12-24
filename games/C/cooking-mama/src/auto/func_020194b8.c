/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f7e0();
s32 func_020194b8(void) {
    u8 temp_r1;
    s32 var_r3;
    s32 var_r2;
    s32 temp_r0;

    temp_r0 = func_0202f7e0();
    var_r2  = 0;
    var_r3  = 0;
    do {
        temp_r1 = ((struct {
                      u8 p[0xC];
                      u8 v[1];
                  } *) (temp_r0))
                      ->v[(var_r3 * 2)];
        var_r3 += 1;
        if ((s32) temp_r1 > var_r2) {
            var_r2 = (s32) temp_r1;
        }
    } while (var_r3 < 0x51);
    return var_r2;
}
