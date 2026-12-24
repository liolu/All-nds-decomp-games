/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
s32 func_02059ca8(s8 *arg0, s32 arg1) {
    s32 var_ip;
    s32 var_lr;
    s8 *temp_r3;

    var_ip = 0;
    var_lr = 0;
    while (var_lr < (s32) M2C_FIELD(arg0, s32 *, 0x8C4)) {
        if (arg1 == ((struct {
                        u8 p[0x8C8];
                        struct {
                            s32 v;
                            u8 q[4];
                        } e[1];
                    } *) (arg0))
                        ->e[var_lr]
                        .v) {
            var_ip += ((struct {
                          u8 p[0x8CC];
                          struct {
                              s32 v;
                              u8 q[4];
                          } e[1];
                      } *) (arg0))
                          ->e[var_lr]
                          .v;
        }
        var_lr += 1;
    }
    return (s32) (var_ip);
}
