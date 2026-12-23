/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020619d4();                      /* extern */
M2C_UNK func_0206eb5c();                      /* extern */

void func_02061f4c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    func_0206eb5c(arg0 + 0x94);
    func_020619d4(arg0);
}
