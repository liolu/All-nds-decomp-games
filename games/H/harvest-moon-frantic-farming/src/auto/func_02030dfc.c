#include "m2c.h"

s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
void *func_020308cc();                              /* extern */
s32 func_020308dc();                                /* extern */

s32 func_02030dfc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0202cc6c();
    temp_r0 = func_020308dc();
    if (temp_r0 != 0) {
        func_0202cc80(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020308cc(), s32 *, 0xC8) = arg0;
    func_0202cc80(temp_r5);
    return 0;
}
