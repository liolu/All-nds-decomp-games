/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"
s32 func_0206a5dc(s32 arg0, s32 arg1) {
    s32 var_lr;
    s32 var_ip;

    var_lr = -1;
    var_ip = 0;
loop_1:
    if ((((struct {
             u8 p[0x18];
             struct {
                 s32 v;
                 u8 q[28];
             } e[1];
         } *) (arg0))
             ->e[var_ip]
             .v != 0) &&
        (arg1 == *(s32 *) ((s8 *) arg0 + (var_ip << 5)))) {
        var_lr = var_ip;
    } else {
        var_ip += 1;
        if (var_ip < 0x20) {
            goto loop_1;
        }
    }
    return (s32) (var_lr);
}
