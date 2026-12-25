/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e0258(void *arg0, s32 arg1, s8 arg2) {
    s32 var_ip;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s8 *, 0x1A)  = arg2;
    if (M2C_FIELD(arg0, s32 *, 0x24) != 3) {
        return;
    }
    for (var_ip = 0; var_ip < 7; var_ip += 1) {
        ((struct {
            u8 p[0x54];
            s16 v[1];
        } *) (arg0))
            ->v[var_ip] = 0;
        temp_r2         = ((void **) ((s8 *) arg0 + 0x38))[var_ip];
        if (temp_r2 != 0) {
            M2C_FIELD(temp_r2, s8 *, 0x54) = 0x1F;
        }
    }
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
}
