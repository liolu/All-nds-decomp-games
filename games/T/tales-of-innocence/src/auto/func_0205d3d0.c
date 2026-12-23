/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203584c();                         /* extern */

void func_0205d3d0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    func_0203584c(M2C_FIELD(arg0, s32 *, 0));
}
