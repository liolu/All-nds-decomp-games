/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                      /* extern */
M2C_UNK func_0200463c();                         /* extern */

void *func_020113f8(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r4 != NULL) {
        func_0200463c(M2C_FIELD(temp_r4, s32 *, 0x1C));
        func_02004634(temp_r4);
    }
    return arg0;
}
