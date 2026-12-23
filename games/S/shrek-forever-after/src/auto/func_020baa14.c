/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020bc96c();                 /* extern */
M2C_UNK func_020bc9c8();                         /* extern */

void func_020baa14(void *arg0) {
    func_020bc96c(M2C_FIELD(arg0, s32 *, 0x44), arg0 + 0x3C);
    func_020bc9c8(M2C_FIELD(arg0, s32 *, 0x44));
}
