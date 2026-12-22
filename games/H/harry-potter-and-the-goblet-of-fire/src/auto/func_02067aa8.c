/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020193b8();                    /* extern */
M2C_UNK func_02060bdc();                 /* extern */

void func_02067aa8(void *arg0, s32 arg1) {
    func_020193b8(arg0 + 0x3C, M2C_FIELD(arg0, s32 *, 0x48));
    func_02060bdc(arg0, arg1);
}
