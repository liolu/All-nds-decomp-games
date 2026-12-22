/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020177ac();   /* extern */

void func_020177fc(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 8);
    func_020177ac(arg0, M2C_FIELD(temp_r3, s32 *, 0x40), 0, M2C_FIELD(temp_r3, s32 *, 0x44));
}
