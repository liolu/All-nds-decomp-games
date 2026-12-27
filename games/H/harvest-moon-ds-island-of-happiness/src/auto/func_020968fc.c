#include "m2c.h"

M2C_UNK func_02069060();                /* extern */
M2C_UNK func_02096938();                      /* extern */
M2C_UNK func_02096a44();                      /* extern */

void func_020968fc(void *arg0, u8 arg1) {
    func_02069060((M2C_FIELD(arg0, u8 *, 4) * 0x18) + M2C_FIELD(arg0, s32 *, 0x10), 0);
    M2C_FIELD(arg0, u8 *, 4) = arg1;
    func_02096a44(arg0);
    func_02096938(arg0);
}
