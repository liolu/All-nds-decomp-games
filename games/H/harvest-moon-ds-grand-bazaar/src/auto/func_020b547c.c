#include "m2c.h"

void *func_020b4e0c();                              /* extern */
s32 func_020b4e1c();                                /* extern */
M2C_UNK func_020c400c();           /* extern */
M2C_UNK func_020c5dd4();                /* extern */

s32 func_020b547c(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_020b4e0c();
    temp_r0 = func_020b4e1c();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_020c5dd4(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
    func_020c400c(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
    return 0;
}
