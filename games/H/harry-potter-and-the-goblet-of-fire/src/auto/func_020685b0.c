/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02018618();            /* extern */
M2C_UNK func_02018664();       /* extern */
M2C_UNK func_02060bf0();                 /* extern */

void func_020685b0(void *arg0, s32 arg1) {
    func_02018664(M2C_FIELD(arg0, s32 *, 0x40), arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x4C), -1);
    if (M2C_FIELD(arg0, s32 *, 0x50) == 1) {
        func_02018618(arg0 + 0x48, 0x7F, 1);
    } else {
        func_02018618(arg0 + 0x48, 0, 1);
    }
    func_02060bf0(arg0, arg1);
}
