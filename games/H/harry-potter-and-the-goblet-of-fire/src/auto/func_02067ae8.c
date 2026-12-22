/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020192f8();                 /* extern */
M2C_UNK func_02019310();       /* extern */
M2C_UNK func_02060bf0();                 /* extern */

void func_02067ae8(void *arg0, s32 arg1) {
    func_02019310(M2C_FIELD(arg0, s32 *, 0x44), arg0 + 0x3C, -1, -1);
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
        func_020192f8(arg0 + 0x3C, 0x7F);
    } else {
        func_020192f8(arg0 + 0x3C, 0);
    }
    func_02060bf0(arg0, arg1);
}
