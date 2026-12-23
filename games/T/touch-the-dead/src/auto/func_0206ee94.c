/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02053764();                      /* extern */
M2C_UNK func_0206f8b4();            /* extern */

void *func_0206ee94(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0 = func_02053764(1, ((arg1 - 1) * 8) + 0x18);
    func_0206f8b4(arg0, temp_r0, 6);
    M2C_FIELD(temp_r0, s8 *, 6) = 1;
    M2C_FIELD(temp_r0, s8 *, 7) = arg1;
    return temp_r0;
}
