#include "m2c.h"

s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
void *func_0204a408();                              /* extern */
s32 func_0204a418();                                /* extern */

s32 func_0204a980(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02043588();
    temp_r0 = func_0204a418();
    if (temp_r0 != 0) {
        func_0204359c(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_0204a408(), s32 *, 0xC8) = arg0;
    func_0204359c(temp_r5);
    return 0;
}
