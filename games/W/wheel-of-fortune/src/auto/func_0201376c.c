/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02012648();                         /* extern */
M2C_UNK func_02013da8();                         /* extern */
M2C_UNK func_0204279c();                         /* extern */

void *func_0201376c(void *arg0) {
    s32 temp_r4;

    temp_r4 = arg0 + 0x18;
    func_02012648(temp_r4);
    func_0204279c(temp_r4 + 8);
    func_02013da8(arg0 + 0xC);
    func_02008000(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
