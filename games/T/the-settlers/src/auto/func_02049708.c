#include "m2c.h"

M2C_UNK func_0202e0e0();                /* extern */

void func_02049708(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0202e0e0();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 == 0) {
        return;
    }
    func_0202e0e0(temp_r0, arg1);
}
