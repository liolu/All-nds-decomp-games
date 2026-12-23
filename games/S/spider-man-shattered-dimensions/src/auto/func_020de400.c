/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0203a648();                      /* extern */
M2C_UNK func_020d7770();                      /* extern */
M2C_UNK func_020e97a4();                         /* extern */

void *func_020de400(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r4 != 0) {
        func_020e97a4(temp_r4);
        func_02009540(temp_r4);
    }
    func_020d7770(arg0 + 8);
    func_0203a648(arg0 + 4);
    return arg0;
}
