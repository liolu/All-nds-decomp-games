/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_0205ed94(u32 arg0, u32 arg1) {
    s32 var_r0;
    u32 var_r0_2;
    u32 var_r2;

    var_r0_2 = arg0;
    if (var_r0_2 == arg1) {
        var_r0 = 0;
    } else {
        if (var_r0_2 > arg1) {
            var_r2 = var_r0_2;
        } else {
            var_r2 = arg1;
        }
        if (var_r0_2 >= arg1) {
            var_r0_2 = arg1;
        }
        var_r0 = var_r2 - var_r0_2;
        if (var_r0 > 0x12) {
            var_r0 = 0x24 - var_r0;
        }
    }
    return (u8) var_r0;
}
