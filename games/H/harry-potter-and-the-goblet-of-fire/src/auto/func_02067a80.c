/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02019310();       /* extern */
M2C_UNK func_02060bd8();                 /* extern */

void func_02067a80(void *arg0, s32 arg1) {
    func_02019310(M2C_FIELD(arg0, s32 *, 0x44), arg0 + 0x3C, -1, -1);
    func_02060bd8(arg0, arg1);
}
