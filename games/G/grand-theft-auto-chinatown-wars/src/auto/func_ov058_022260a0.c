/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov058_02225870();      /* extern */
M2C_UNK func_ov058_02225894();      /* extern */
s32 func_ov058_022260e4();                       /* extern */

void func_ov058_022260a0(void *arg0) {
    if ((func_ov058_022260e4(arg0 + 0x140) == 1) && (M2C_FIELD(arg0, u8 *, 0x1FD) == 0)) {
        func_ov058_02225870(arg0 + 0x140, 0x78, 0);
        func_ov058_02225894(arg0 + 0x140, 0x20000200, 0);
        M2C_FIELD(arg0, u8 *, 0x1FD) = 1U;
    }
}
