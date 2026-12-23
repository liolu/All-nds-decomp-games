/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eeff8();                         /* extern */
M2C_UNK func_020ff5c4();                      /* extern */

void func_020ff7cc(void *arg0) {
    func_020eeff8(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_020ff5c4(arg0 + 0x14);
    func_020ff5c4(arg0 + 8);
}
