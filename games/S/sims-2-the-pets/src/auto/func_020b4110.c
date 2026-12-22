/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020b4110(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    if (var_r1 > 0x1000) {
        var_r1 = 0x1000;
    }
    if (var_r2 < 0) {
        var_r2 = 0;
    }
    if (var_r2 > 0x1000) {
        var_r2 = 0x1000;
    }
    M2C_FIELD(arg0, s16 *, 0x38) = (s16) var_r1;
    M2C_FIELD(arg0, s16 *, 0x3A) = (s16) var_r2;
}
