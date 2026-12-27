#include "m2c.h"

M2C_UNK func_02088828();                            /* extern */
M2C_UNK func_0208a4e0();                 /* extern */

void func_0208a334(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x10) <= 0) {
        return;
    }
    do {
        func_0208a4e0(arg0, var_r4);
        func_02088828();
        var_r4 += 1;
    } while (var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x10));
}
