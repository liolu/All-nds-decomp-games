#include "m2c.h"

s32 func_0203f068();                /* extern */

u8 func_02040228(void) {
    s32 var_r0;

    var_r0 = func_0203f068(0, 0xF);
    if (var_r0 < 0) {
        var_r0 = func_0203f068(0, 0xE);
    }
    return (u8) var_r0;
}
