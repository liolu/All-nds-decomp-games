/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov094_022235c8();           /* extern */

void func_ov094_02223bdc(void *arg0, u8 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, u8 *, 0x30) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x31) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x30) == 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        func_ov094_022235c8(arg0, var_r1);
    }
}
