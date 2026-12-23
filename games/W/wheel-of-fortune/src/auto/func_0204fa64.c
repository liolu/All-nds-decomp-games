/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02014768();                      /* extern */
M2C_UNK func_0203447c();                         /* extern */
M2C_UNK func_02092cfc();                      /* extern */

void *func_0204fa64(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x218);
    if (temp_r5 != 0) {
        func_0203447c(temp_r5);
        func_02008000(temp_r5);
    }
    func_02014768(arg0 + 0x60);
    func_02092cfc(arg0);
    return arg0;
}
