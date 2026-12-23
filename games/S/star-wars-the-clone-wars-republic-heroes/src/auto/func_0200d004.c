/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ab7c();                         /* extern */

void func_0200d004(void *arg0) {
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0x9C));
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    func_0206ab7c(M2C_FIELD(arg0, s32 *, 0xA0));
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}
