/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203c114();                         /* extern */
M2C_UNK func_0203c15c();                         /* extern */

void *func_02011ccc(void *arg0) {
    func_0203c114(arg0 + 8);
    func_0203c15c(arg0 + 0xC14);
    M2C_FIELD(arg0, s32 *, 0) = 1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    return arg0;
}
