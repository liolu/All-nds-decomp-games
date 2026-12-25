#include "m2c.h"

s32 func_ov002_021ff900(s32 arg0) {
    s32 var_r3;
    s32 var_ip;

    var_r3 = 0;
    var_ip = 0;
    do {
        if (((struct {
                u8 p[0x48C];
                u8 v[1];
            } *) (arg0))
                ->v[(var_ip << 5)] == 1) {
            var_r3 |= 1 << var_ip;
        }
        var_ip = (s16) (var_ip + 1);
    } while (var_ip < 0x14);
    return var_r3;
}
