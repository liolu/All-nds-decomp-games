#include "m2c.h"

M2C_UNK func_020c98d8();           /* extern */
M2C_UNK func_020cb038();                /* extern */
M2C_UNK func_020cb170();                /* extern */
M2C_UNK func_020cb254();       /* extern */

void func_020bb5c0(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x54);
    func_020cb038(temp_r4, 0);
    func_020cb170(temp_r4, 0);
    func_020cb254(temp_r4, 1, 1);
    func_020c98d8(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38), 1);
}
