#include "m2c.h"

M2C_UNK func_020612d8();          /* extern */
M2C_UNK func_020a46dc();                      /* extern */
M2C_UNK func_020a4fc4();                      /* extern */
M2C_UNK func_020a5030();                      /* extern */

void *func_020a4698(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    func_020612d8(&sp0, 1);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - temp_r4);
    func_020a46dc(arg0 + 0x10);
    func_020a4fc4(arg0 + 0x10);
    func_020a5030(arg0);
    return arg0;
}
