#include "m2c.h"

M2C_UNK func_02007e38(s32);                         /* extern */
M2C_UNK func_020682b0(s32);                         /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */

void func_02064c40(void *arg0) {
    s32 temp_r4;

    func_02007e38(arg0 + 0x3C8);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_020682b0(temp_r4);
        func_020997f8(temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
