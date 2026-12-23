/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082ea0();             /* extern */
M2C_UNK func_02082f84();                    /* extern */
s32 func_02083078();                                /* extern */
extern M2C_UNK func_02083020;

s32 func_02082ff4(void) {
    s32 temp_r0;

    temp_r0 = func_02083078();
    if (temp_r0 == 0) {
        return -0x31;
    }
    func_02082f84(temp_r0, func_02082ea0(&func_02083020, temp_r0, 1));
    return temp_r0;
}
