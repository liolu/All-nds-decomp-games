/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d7260();                    /* extern */
s32 func_020d7724();                                /* extern */

void func_020af9f8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r4 == 0) {
        return;
    }
    func_020d7260(func_020d7724(), temp_r4);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
