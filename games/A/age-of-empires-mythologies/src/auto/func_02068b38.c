/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068e34();               /* extern */

void func_02068b38(void *arg0) {
    s32 sp0;

    func_02068e34(&sp0, arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = sp0;
}
