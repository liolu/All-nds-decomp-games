/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02042bd8();                      /* extern */
M2C_UNK func_0208aaf8();                         /* extern */

void *func_0208a814(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 != 0) {
        func_0208aaf8(temp_r4);
        func_02008000(temp_r4);
    }
    func_02042bd8(arg0 + 4);
    return arg0;
}
