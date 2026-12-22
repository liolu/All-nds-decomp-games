/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0203117c(void *arg0, s32 arg1) {
    s32 var_r1;
    s32 var_r2;

    if (M2C_FIELD(arg0, s16 *, 0x294) == 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x92) = (s16) (0 - var_r2);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x290) <= (s32) (M2C_FIELD(arg0, s16 *, 0x294) + arg1)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x94) = (s16) (0 - var_r1);
}
