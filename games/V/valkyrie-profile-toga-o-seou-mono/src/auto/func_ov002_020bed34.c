/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f29c4;

void func_ov002_020bed34(void *arg0) {
    s32 var_r3;
    void *temp_r1;

    var_r3                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f29c4;
    M2C_FIELD(arg0, s8 *, 6)       = 0;
    M2C_FIELD(arg0, s8 *, 7)       = 0;
    M2C_FIELD(arg0, s16 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s16 *, 0x6A)   = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)    = 0;
    do {
        ((struct {
            u8 p[0x10];
            s32 e[1];
        } *) (arg0))
            ->e[var_r3] = 0;
        var_r3 += 1;
    } while (var_r3 < 3);
}
