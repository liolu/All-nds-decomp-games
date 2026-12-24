#include "m2c.h"

M2C_UNK func_02094120();               /* extern */
M2C_UNK func_02094b84();           /* extern */
M2C_UNK func_020c1c5c();                            /* extern */

void func_02094e28(M2C_UNK arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x44);
    func_02094120(M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 0x40), temp_r4);
    M2C_FIELD(arg1, s32 *, 0x40) = 0;
    if (temp_r4 != 0) {
        func_02094b84(arg0, M2C_FIELD(arg1, s32 *, 0x2C), temp_r4);
    }
    func_020c1c5c();
}
