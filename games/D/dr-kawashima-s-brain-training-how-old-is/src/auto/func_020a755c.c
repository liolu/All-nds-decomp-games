/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020a755c(void *arg0, void *arg1) {
    s32 var_r3;

    var_r3                      = 0;
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    if ((s32) M2C_FIELD(arg0, u8 *, 0x18) <= 0) {
        return;
    }
    do {
        ((s32 *) arg0)[var_r3] = ((s32 *) arg1)[var_r3];
        var_r3 += 1;
    } while (var_r3 < (s32) M2C_FIELD(arg0, u8 *, 0x18));
}
