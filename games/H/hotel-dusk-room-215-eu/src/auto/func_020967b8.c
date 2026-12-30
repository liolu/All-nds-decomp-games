#include "m2c.h"

M2C_UNK func_02095ab0();               /* extern */
M2C_UNK func_02096514();           /* extern */
M2C_UNK func_020c3d00();                            /* extern */

void func_020967b8(M2C_UNK arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg1, s32 *, 0x44);
    func_02095ab0(M2C_FIELD(arg1, s32 *, 0x30), M2C_FIELD(arg1, s32 *, 0x40), temp_r4);
    M2C_FIELD(arg1, s32 *, 0x40) = 0;
    if (temp_r4 != 0) {
        func_02096514(arg0, M2C_FIELD(arg1, s32 *, 0x2C), temp_r4);
    }
    func_020c3d00();
}
