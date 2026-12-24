/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                         /* extern */
M2C_UNK func_ov050_02228c7c();                   /* extern */

s32 func_ov050_02228e8c(s32 arg0) {
    func_02002a58(arg0 + 0x3C);
    func_ov050_02228c7c(arg0);
    return arg0;
}
