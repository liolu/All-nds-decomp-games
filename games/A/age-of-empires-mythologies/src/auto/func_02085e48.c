/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02021ad4();                      /* extern */
M2C_UNK func_0208a15c();                         /* extern */

void *func_02085e48(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0xE4);
    if (temp_r5 != 0) {
        func_0208a15c(temp_r5);
        func_02004634(temp_r5);
    }
    func_02021ad4(arg0 + 4);
    return arg0;
}
