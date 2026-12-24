/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_0222b384();                /* extern */

void func_ov063_0222b298(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x220) = 1;
    func_ov063_0222b384(arg0);
}
