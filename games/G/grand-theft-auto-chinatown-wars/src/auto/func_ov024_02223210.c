/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov024_02220f20();                /* extern */

void func_ov024_02223210(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_ov024_02220f20(arg0 + 0x20);
    func_ov024_02220f20(arg0 + 0x34);
}
