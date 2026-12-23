/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0206d0bc();                         /* extern */
M2C_UNK func_0207ce44();                      /* extern */

void func_0207d04c(void *arg0) {
    func_0206d0bc(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_0207ce44(arg0 + 0x14);
    func_0207ce44(arg0 + 8);
}
