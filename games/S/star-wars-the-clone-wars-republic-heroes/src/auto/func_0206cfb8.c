/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02079c64();                         /* extern */
M2C_UNK func_0207cfec();                      /* extern */

void func_0206cfb8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC5) = 0;
    func_02079c64(M2C_FIELD(arg0, s32 *, 0xD0));
    func_0207cfec(arg0);
}
