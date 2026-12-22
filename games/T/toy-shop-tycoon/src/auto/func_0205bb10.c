#include "m2c.h"

s32 func_0201b518();                  /* extern */
M2C_UNK func_0201b534();              /* extern */

void func_0205bb10(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xF4);
    if (M2C_FIELD(temp_r2, u8 *, 0x18) == 0) {
        return;
    }
    if (M2C_FIELD(temp_r2, s32 *, 0x56C) != 0) {
        return;
    }
    if (func_0201b518(arg0, arg0 + 0x138) != 0) {
        return;
    }
    func_0201b534(arg0, arg0 + 0x138);
}
