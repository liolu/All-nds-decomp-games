/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov019_02222078();                /* extern */

void func_ov019_02222060(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x2C) = 1;
    func_ov019_02222078(arg0);
}
