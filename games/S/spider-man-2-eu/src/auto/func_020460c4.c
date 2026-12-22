/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020461b8();            /* extern */

void func_020460c4(M2C_UNK arg0, void *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0);
    if ((temp_r3 == 0) && (M2C_FIELD(arg1, s32 *, 4) == 0x47)) {
        func_020461b8(arg0, 2);
        return;
    }
    if (temp_r3 != 0) {
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 4) != 0x12) {
        return;
    }
    func_020461b8(arg0, 0);
}
