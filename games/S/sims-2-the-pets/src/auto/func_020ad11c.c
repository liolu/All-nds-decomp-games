/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d5ee0();                      /* extern */
M2C_UNK func_020d7260();                    /* extern */
s32 func_020d7704();                         /* extern */

void func_020ad11c(void *arg0) {
    M2C_UNK var_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x658) & 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        func_020d7260(func_020d7704(var_r0), temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020d5ee0(arg0 + 8);
}
