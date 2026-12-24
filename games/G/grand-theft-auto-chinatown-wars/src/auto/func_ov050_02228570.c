/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b785c();                         /* extern */
M2C_UNK func_ov050_022247cc();                /* extern */

void func_ov050_02228570(void *arg0) {
    func_020b785c(arg0 + 0x34);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    func_ov050_022247cc(arg0);
}
