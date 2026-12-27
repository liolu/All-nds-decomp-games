#include "m2c.h"

void *func_020b4e0c();                              /* extern */
s32 func_020b4e1c();                                /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */

s32 func_020b5360(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020c6aa8();
    temp_r0 = func_020b4e1c();
    if (temp_r0 != 0) {
        func_020c6abc(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020b4e0c(), s32 *, 0xC8) = arg0;
    func_020c6abc(temp_r5);
    return 0;
}
