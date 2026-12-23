/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bd4();            /* extern */
M2C_UNK func_02092c30();            /* extern */

void func_02037298(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    func_02092c30(0, arg0 + 4, 0x1F0);
    func_02092bd4(0xFDE8, arg0 + 0x1F4, 0x7C);
}
