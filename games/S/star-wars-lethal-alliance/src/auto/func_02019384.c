#include "m2c.h"

s32 func_0208232c();                                /* extern */
void *func_0208306c();                  /* extern */
extern s32 data_020ec2f0;

s32 func_02019384(void) {
    s32 var_r0;
    s32 var_r0_2;

    var_r0 = data_020ec2f0;
    if (var_r0 == 0) {
        var_r0 = func_0208232c();
    }
    var_r0_2 = 0x3C - M2C_FIELD(func_0208306c(var_r0, 8), u8 *, 0x35);
    if (var_r0_2 < 0) {
        var_r0_2 = 0;
    }
    if ((u32) var_r0_2 > 0x28U) {
        return 6;
    }
    if ((u32) var_r0_2 > 0x14U) {
        return 4;
    }
    return 2;
}
