/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02025a00();                 /* extern */

void func_020259e0(void *arg0) {
    func_02025a00(arg0, 0xFFFF);
    M2C_FIELD(arg0, s32 *, 0x530) = 0;
    M2C_FIELD(arg0, s8 *, 0x536)  = 1;
}
