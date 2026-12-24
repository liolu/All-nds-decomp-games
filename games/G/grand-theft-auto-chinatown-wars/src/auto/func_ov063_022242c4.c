/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_02224168();                   /* extern */
M2C_UNK func_ov063_02224208();                   /* extern */
M2C_UNK func_ov063_022242ec();                   /* extern */

void func_ov063_022242c4(void *arg0) {
    func_020af454();
    func_ov063_02224168(arg0 + 0x3C);
    func_ov063_022242ec(arg0 + 0x1C);
    func_ov063_02224208(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x38) = 1;
}
