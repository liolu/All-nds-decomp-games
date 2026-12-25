/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020bc98c;

s32 func_ov006_020ca854(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == ((struct {
                    u8 p[0x44];
                    u8 v[1];
                } *) (&data_020bc98c))
                    ->v[var_r3]) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 4) {
        return -1;
    }
    goto loop_1;
}
