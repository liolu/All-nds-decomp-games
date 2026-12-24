/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

extern M2C_UNK data_0207ac50;

void func_0205c610(s32 *arg0) {
    s32 var_ip;

    *arg0  = 1;
    var_ip = 0;
    while (var_ip < 0xA) {
        ((struct {
            u8 p[4];
            s32 v[1];
        } *) (arg0))
            ->v[var_ip] = (s32) * (u8 *) ((s8 *) &data_0207ac50 + var_ip);
        var_ip += 1;
    }
}
