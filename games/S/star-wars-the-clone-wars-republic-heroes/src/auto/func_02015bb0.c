/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020163a8();                            /* extern */
M2C_UNK func_020217b8();                         /* extern */

void func_02015bb0(void *arg0) {
    func_020163a8();
    func_020217b8(M2C_FIELD(arg0, s32 *, 0x230));
    M2C_FIELD(arg0, s32 *, 0x230) = -1;
}
