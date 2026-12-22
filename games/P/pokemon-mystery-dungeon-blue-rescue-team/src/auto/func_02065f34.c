/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0201d638();                                /* extern */
s32 func_02065f28();                                /* extern */
M2C_UNK func_02065f88();                            /* extern */
extern void *data_020e0490;

u8 func_02065f34(void) {
    u8 var_r0;
    u8 var_r4;

    var_r4 = 1;
    if (func_0201d638() != 0) {
        if (func_02065f28() == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        var_r4 = var_r0;
        if ((var_r4 == 0) && (M2C_FIELD(data_020e0490, s32 *, 0x48) == -1)) {
            var_r4 = 1;
        }
        func_02065f88();
    }
    return var_r4;
}
