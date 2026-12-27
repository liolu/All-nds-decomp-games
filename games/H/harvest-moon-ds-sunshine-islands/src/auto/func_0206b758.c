#include "m2c.h"

void *func_0203f674();                           /* extern */
s32 func_020900f4();                             /* extern */
extern s32 data_020f57c8;

s32 func_0206b758(void) {
    s32 var_r0;

    if (M2C_FIELD(func_0203f674(data_020f57c8), s32 *, 0x5F0) != 0) {
        if (func_020900f4(M2C_FIELD(M2C_FIELD(func_0203f674(data_020f57c8), void **, 0x5F0), s32 *, 0x60)) != 0) {
            var_r0 = 0x14000;
        } else {
            var_r0 = 0xA000;
        }
        return var_r0;
    }
    return 0;
}
