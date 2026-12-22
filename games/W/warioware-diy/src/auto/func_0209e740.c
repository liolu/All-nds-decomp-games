#include "m2c.h"

s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
void *func_0209e1ec();                              /* extern */
s32 func_0209e1fc();                                /* extern */

s32 func_0209e740(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02094b6c();
    temp_r0 = func_0209e1fc();
    if (temp_r0 != 0) {
        func_02094b80(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0209e1ec(), s32 *, 0xC8) = arg0;
    func_02094b80(temp_r5);
    return 0;
}
