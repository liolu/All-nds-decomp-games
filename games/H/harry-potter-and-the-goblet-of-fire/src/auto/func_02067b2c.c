/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020192f8();                 /* extern */
M2C_UNK func_02060bf4();                 /* extern */

void func_02067b2c(void *arg0, s32 arg1) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x65);
    if (M2C_FIELD(arg0, s32 *, 0x4C) != temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) temp_r1;
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
            func_020192f8(arg0 + 0x3C, 0x7F);
        } else {
            func_020192f8(arg0 + 0x3C, 0);
        }
    }
    func_02060bf4(arg0, arg1);
}
