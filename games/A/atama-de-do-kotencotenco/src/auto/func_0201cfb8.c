#include "m2c.h"

M2C_UNK func_0200e0f4(u16);                         /* extern */

void func_0201cfb8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r1 == -3) {
        return;
    }
    func_0200e0f4((u16) temp_r1);
}
