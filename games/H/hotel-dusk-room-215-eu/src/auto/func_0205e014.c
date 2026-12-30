#include "m2c.h"

M2C_UNK func_01ff98f8();                         /* extern */
M2C_UNK func_0208e1a4();                         /* extern */
M2C_UNK func_020a11f8();            /* extern */

void func_0205e014(void *arg0) {
    func_0208e1a4(arg0 + 0x18);
    func_01ff98f8(arg0 + 0x2C);
    if (M2C_FIELD(arg0, s16 *, 0x13C) == 0) {
        return;
    }
    func_020a11f8(M2C_FIELD(arg0, s32 *, 0x14) + 0x164, arg0 + 0x140, M2C_FIELD(arg0, s32 *, 0x14C));
}
