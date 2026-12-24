/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov013_02222280();           /* extern */

void func_ov013_02222250(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x820) = (s32) (M2C_FIELD(arg0, s32 *, 0x820) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x820) == 0) && (M2C_FIELD(arg0, u8 *, 0x828) == 0)) {
        func_ov013_02222280(arg0, 0);
        func_02016c80(arg0 + 0x850);
    }
}
