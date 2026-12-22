#include "m2c.h"

s32 func_020511fc();                         /* extern */
s32 func_020519b0();                                /* extern */
M2C_UNK func_020a8cb0();       /* extern */
extern s32 data_021ccaf4;

s32 func_020764d8(s32 *arg0) {
    s32 temp_r0;

    if (data_021ccaf4 != 1) {
        return 1;
    }
    if (func_020519b0() != 0) {
        return 2;
    }
    temp_r0 = func_020511fc(0x4C);
    if (temp_r0 == 0) {
        return 3;
    }
    func_020a8cb0(temp_r0, 0, 0x4C);
    *arg0 = temp_r0;
    return 0;
}
