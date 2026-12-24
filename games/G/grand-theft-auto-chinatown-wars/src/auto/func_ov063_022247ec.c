/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_02224208();                /* extern */
M2C_UNK func_ov063_022242ec();                /* extern */

void func_ov063_022247ec(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = -1;
    func_ov063_022242ec(arg0 + 0x1C);
    func_ov063_02224208(arg0 + 0x1C);
}
