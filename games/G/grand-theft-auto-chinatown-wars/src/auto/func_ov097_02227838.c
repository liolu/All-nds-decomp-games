/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov097_0222778c();                /* extern */
M2C_UNK func_ov097_02227868();                /* extern */
M2C_UNK func_ov097_02227fc8();           /* extern */

void func_ov097_02227838(void *arg0) {
    func_ov097_02227fc8(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A0) + 1);
    func_ov097_02227868(arg0);
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    func_ov097_0222778c(arg0);
}
