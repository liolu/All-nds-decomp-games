/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02069094(void *arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x1F) {
        var_r1 = 0x1F;
    }
    M2C_FIELD(arg0, s16 *, 0xD0) = (s16) var_r1;
}
