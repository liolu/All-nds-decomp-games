#include "m2c.h"

M2C_UNK func_02096878();                         /* extern */
M2C_UNK func_020971c8();                         /* extern */
M2C_UNK func_020977d0();                         /* extern */

void func_02097cb8(void *arg0) {
    func_020977d0(M2C_FIELD(arg0, s32 *, 0x14));
    func_020971c8(M2C_FIELD(arg0, s32 *, 0x18));
    func_02096878(M2C_FIELD(arg0, s32 *, 0x1C));
}
