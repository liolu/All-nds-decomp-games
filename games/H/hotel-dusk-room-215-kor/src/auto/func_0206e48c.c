#include "m2c.h"

M2C_UNK func_0204e318();                /* extern */
M2C_UNK func_0204e5e8();                         /* extern */

void func_0206e48c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2AC);
    if (temp_r0 == 0) {
        return;
    }
    func_0204e318(temp_r0, 0);
    func_0204e5e8(M2C_FIELD(arg0, s32 *, 0x2AC));
    *(s32 *) 0x04000540 = 1;
}
