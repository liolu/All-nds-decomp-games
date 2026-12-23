/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */

void *func_02067918(void *arg0) {
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x24));
    func_0200463c(M2C_FIELD(arg0, s32 *, 0x18));
    func_0200463c(M2C_FIELD(arg0, s32 *, 0xC));
    func_02004634(arg0);
    return arg0;
}
