/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_02017fac();                         /* extern */
M2C_UNK func_02021ad4();                      /* extern */

void *func_02068a9c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r5 != 0) {
        func_02017fac(temp_r5);
        func_02004634(temp_r5);
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r5_2 != 0) {
        func_02017fac(temp_r5_2);
        func_02004634(temp_r5_2);
    }
    func_02021ad4(arg0 + 4);
    return arg0;
}
