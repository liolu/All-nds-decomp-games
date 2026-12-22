/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206d74c();                         /* extern */
M2C_UNK func_0207d8d4();               /* extern */
s32 func_0207d964();                             /* extern */
s32 func_0207d968();                             /* extern */

void func_0207d8a8(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg0 + 0x94;
    temp_r4 = func_0207d968(temp_r5);
    func_0207d8d4(temp_r5, temp_r4, func_0207d964(temp_r5));
    func_0206d74c(arg0);
}
