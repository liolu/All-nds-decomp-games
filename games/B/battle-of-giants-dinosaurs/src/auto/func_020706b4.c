/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020705dc();            /* extern */

void func_020706b4(void *arg0, s32 *arg1) {
    s32 *temp_r1;

    func_020705dc(arg0, M2C_FIELD(arg0, s32 *, 8) + 1, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0, s32 *, 8) * 4);
    if (temp_r1 != NULL) {
        *temp_r1 = *arg1;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
