/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020efde8();                            /* extern */

void func_020e4f74(void *arg0) {
    s16 temp_r1;

    func_020efde8();
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x5BE);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s16 *, 0x5BE) = (s16) (temp_r1 - 2);
        if ((s32) M2C_FIELD(arg0, s16 *, 0x5BE) < 0) {
            M2C_FIELD(arg0, s16 *, 0x5BE) = 0;
        }
    }
}
