/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov063_02223a90();                /* extern */
M2C_UNK func_ov063_022291b0();           /* extern */
M2C_UNK func_ov063_02229460();                /* extern */

void func_ov063_0222951c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x224) = 4;
    func_ov063_022291b0(arg0 + 0x2B8, 1);
    func_ov063_02223a90(arg0 + 0x11D0);
    func_ov063_02229460(arg0);
}
