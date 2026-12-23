/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092c30();            /* extern */

void func_02042078(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0x200;
    func_02092c30(0, arg0 + 8, 0x1000);
}
