#include "m2c.h"

M2C_UNK func_02008798(s32);                         /* extern */

void func_0205ba60(void *arg0) {
    u16 *temp_r2;

    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), u16 **, 0x30);
    *temp_r2 -= 1;
    func_02008798(M2C_FIELD(arg0, s32 *, 0x30));
}
