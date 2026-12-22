/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02018630();                    /* extern */
M2C_UNK func_02060be0();                 /* extern */

void func_02068590(void *arg0, s32 arg1) {
    func_02018630(arg0 + 0x48, M2C_FIELD(arg0, s32 *, 0x44));
    func_02060be0(arg0, arg1);
}
