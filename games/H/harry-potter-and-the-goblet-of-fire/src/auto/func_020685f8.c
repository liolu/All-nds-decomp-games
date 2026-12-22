/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02018618();            /* extern */
M2C_UNK func_02060bf4();                 /* extern */

void func_020685f8(void *arg0, s32 arg1) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x65);
    if (M2C_FIELD(arg0, s32 *, 0x50) != temp_r1) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) temp_r1;
        if (M2C_FIELD(arg0, s32 *, 0x50) == 1) {
            func_02018618(arg0 + 0x48, 0x7F, 1);
        } else {
            func_02018618(arg0 + 0x48, 0, 1);
        }
    }
    func_02060bf4(arg0, arg1);
}
