/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d7f4();                         /* extern */

void func_020bab98(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 6);
    if (temp_r1 != -1) {
        M2C_FIELD(arg0, s8 *, 6) = (s8) (temp_r1 - 1);
        if (M2C_FIELD(arg0, s8 *, 6) != 0) {
            return;
        }
    }
    func_0205d7f4(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
