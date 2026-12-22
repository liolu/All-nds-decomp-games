/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02018664();       /* extern */
M2C_UNK func_02060bd8();                 /* extern */

void func_02068548(void *arg0, s32 arg1) {
    func_02018664(M2C_FIELD(arg0, s32 *, 0x40), arg0 + 0x48, -1, -1);
    func_02060bd8(arg0, arg1);
}
