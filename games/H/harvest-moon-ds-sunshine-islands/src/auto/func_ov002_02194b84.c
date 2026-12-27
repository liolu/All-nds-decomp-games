#include "m2c.h"

M2C_UNK func_02035e44();                         /* extern */
M2C_UNK func_02035e8c();                /* extern */
M2C_UNK func_02035ed4();            /* extern */
M2C_UNK func_02035f30();                            /* extern */
s32 func_0203608c();                                /* extern */
s32 func_ov002_02194a5c();                          /* extern */

void func_ov002_02194b84(void) {
    s32 temp_r4;

    temp_r4 = func_ov002_02194a5c();
    if (temp_r4 == func_0203608c()) {
        return;
    }
    func_02035ed4(0x1E, 0);
    func_02035f30();
    func_02035e44(temp_r4);
    func_02035e8c(temp_r4, 0);
}
