/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
void *func_020d67e4();                              /* extern */
s32 func_020d67f4();                                /* extern */

s32 func_020d6d5c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020cea44();
    temp_r0 = func_020d67f4();
    if (temp_r0 != 0) {
        func_020cea58(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020d67e4(), s32 *, 0xC8) = arg0;
    func_020cea58(temp_r5);
    return 0;
}
