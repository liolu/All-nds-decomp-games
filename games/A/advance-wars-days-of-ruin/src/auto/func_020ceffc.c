/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern void **data_027e0058;

void func_020ceffc(void) {
    s32 var_r3;
    void *var_ip;

    var_r3 = 0;
    var_ip = *data_027e0058;
    if ((s32) M2C_FIELD(var_ip, u16 *, 0x5146) <= 0) {
        return;
    }
    do {
        M2C_FIELD((var_ip + (var_r3 * 2)), s16 *, 0x3758) = (s16) (var_r3 * M2C_FIELD(var_ip, u16 *, 0x5144));
        var_r3 += 1;
        var_ip = *data_027e0058;
    } while (var_r3 < (s32) M2C_FIELD(var_ip, u16 *, 0x5146));
}
