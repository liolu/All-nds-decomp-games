/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                         /* extern */
M2C_UNK func_020aa740();                         /* extern */
M2C_UNK func_ov063_0222da14();                   /* extern */

void *func_ov063_0222dc0c(void *arg0) {
    func_ov063_0222da14();
    func_ov063_0222da14(arg0 + 0x6C);
    func_020a2a28(arg0 + 0xD8);
    func_020aa740(arg0 + 0xE0);
    M2C_FIELD(arg0, s8 *, 0xEC) = 1;
    M2C_FIELD(arg0, s8 *, 0xEE) = 0;
    M2C_FIELD(arg0, s8 *, 0xED) = 0;
    M2C_FIELD(arg0, s8 *, 0xEF) = 0;
    return arg0;
}
