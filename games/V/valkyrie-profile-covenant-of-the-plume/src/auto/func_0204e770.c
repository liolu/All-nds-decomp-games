/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e770(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3                       = 0;
    M2C_FIELD(arg0, s8 *, 4)     = 0;
    M2C_FIELD(arg0, s16 *, 6)    = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x16) = 0;
    M2C_FIELD(arg0, s8 *, 0x18)  = 0;
    do {
        ((struct {
            u8 p[0x1C];
            struct {
                s16 v;
                u8 q[2];
            } e[1];
        } *) (arg0))
            ->e[var_r3]
            .v = 0;
        var_r3 += 1;
    } while (var_r3 < 0xD);
}
