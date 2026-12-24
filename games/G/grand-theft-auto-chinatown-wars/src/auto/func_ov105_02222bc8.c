/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov105_02222950();                /* extern */

void func_ov105_02222bc8(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    func_ov105_02222950(arg0);
}
