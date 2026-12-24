/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov066_02223c50();                          /* extern */
M2C_UNK func_ov066_0222441c();           /* extern */
M2C_UNK func_ov066_02224a0c();                /* extern */

void func_ov066_02224ab8(void *arg0) {
    func_ov066_0222441c(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x800));
    if (func_ov066_02223c50() != 0) {
        func_ov066_02224a0c(arg0);
    }
}
