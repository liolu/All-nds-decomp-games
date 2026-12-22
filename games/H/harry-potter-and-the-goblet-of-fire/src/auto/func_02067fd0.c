/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02019404();                         /* extern */
M2C_UNK func_02060bd8();                 /* extern */

void func_02067fd0(void *arg0, s32 arg1) {
    func_02019404(M2C_FIELD(arg0, s32 *, 0x48));
    func_02060bd8(arg0, arg1);
}
