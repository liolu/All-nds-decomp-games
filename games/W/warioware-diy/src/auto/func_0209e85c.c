#include "m2c.h"

M2C_UNK func_02093df0();                /* extern */
M2C_UNK func_020955c4();           /* extern */
void *func_0209e1ec();                              /* extern */
s32 func_0209e1fc();                                /* extern */

s32 func_0209e85c(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_0209e1ec();
    temp_r0 = func_0209e1fc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_02093df0(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
    func_020955c4(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
    return 0;
}
