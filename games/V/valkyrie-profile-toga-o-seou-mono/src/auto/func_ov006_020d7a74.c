/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020d7a74(void *arg0, s8 arg1) {
    s32 var_r3;
    void *temp_r1;

    var_r3                       = 0;
    M2C_FIELD(arg0, s8 *, 0x79)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    do {
        ((struct {
            u8 p[0x60];
            s32 e[1];
        } *) (arg0))
            ->e[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 4);
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
}
