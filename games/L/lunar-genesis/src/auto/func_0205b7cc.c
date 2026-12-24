/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0205b7cc(void *arg0) {
    s32 var_ip;
    s32 var_r3;

    var_ip = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 4) <= 0) {
        return;
    }
    var_r3 = 0;
    do {
        var_ip += 1;
        M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + var_r3), s16 *, 8) = 0;
        var_r3 += 0x18;
    } while (var_ip < (s32) M2C_FIELD(arg0, s32 *, 4));
}
