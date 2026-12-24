/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_020197fc();
s32 _s32_div_f();
s32 func_02019290(void) {
    s16 temp_r1;
    s32 temp_r2;
    s32 var_ip;
    s32 var_r3;
    u32 temp_r0;
    void *temp_r0_2;

    temp_r0_2 = (void *) func_020197fc();
    temp_r1   = M2C_FIELD(temp_r0_2, s16 *, 0x3A);
    var_r3    = 0;
    var_ip    = 0;
    if ((s32) temp_r1 > 0) {
        do {
            temp_r2 = ((struct {
                          u8 p[0x40];
                          struct {
                              s32 v;
                              u8 q[4];
                          } e[1];
                      } *) (temp_r0_2))
                          ->e[var_ip]
                          .v;
            var_ip += 1;
            var_r3 += 2 - temp_r2;
        } while (var_ip < (s32) temp_r1);
    }
    temp_r0 = (u32) _s32_div_f(var_r3 * 0x64, temp_r1);
    return (s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1;
}
