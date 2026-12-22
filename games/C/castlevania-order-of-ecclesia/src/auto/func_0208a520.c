#include "m2c.h"

M2C_UNK func_0200820c();                            /* extern */
s32 func_0208a408();                                /* extern */
s32 func_0208a510();                                /* extern */

s32 func_0208a520(void) {
    s32 var_r4;
    u32 temp_r0;

    temp_r0 = func_0208a408() & 0xF0000;
    var_r4  = -1;
    switch (temp_r0) {                              /* irregular */
        case 0x10000:
            var_r4 = 0;
            break;
        case 0x40000:
            var_r4 = 2;
            break;
        case 0x20000:
            var_r4 = 1;
            break;
        case 0x80000:
            var_r4 = func_0208a510();
            break;
    }
    if (var_r4 < 0) {
        func_0200820c();
    }
    return var_r4;
}
