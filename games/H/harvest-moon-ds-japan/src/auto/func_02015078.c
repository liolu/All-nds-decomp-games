/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020150b4();                 /* extern */
M2C_UNK func_020150c8();    /* extern */

void func_02015078(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28) & 2;
    if (temp_r1 != 0) {
        func_020150c8(arg0, 1, 0);
        return;
    }
    func_020150b4(arg0, temp_r1);
}
