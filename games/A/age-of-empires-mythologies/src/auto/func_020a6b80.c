/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0200463c();                         /* extern */
M2C_UNK func_020a6c54();                         /* extern */
M2C_UNK func_020d0124();                         /* extern */

void *func_020a6b80(void *arg0) {
    s32 temp_r5;

    func_020d0124(arg0 + 0xE94);
    func_0200463c(M2C_FIELD(arg0, s32 *, 0xE28));
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xE24);
    if (temp_r5 != 0) {
        func_020a6c54(temp_r5);
        func_02004634(temp_r5);
    }
    return arg0;
}
