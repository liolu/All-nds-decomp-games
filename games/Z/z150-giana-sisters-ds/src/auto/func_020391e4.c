/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039214();                      /* extern */
void **func_0203959c();                           /* extern */

void func_020391e4(void *arg0, s32 arg1) {
    void **temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x20) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x24))) {
        func_02039214(arg0);
        M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        temp_r0                      = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
        M2C_FIELD(arg0, s32 *, 0x20) =
            M2C_FIELD(*temp_r0, s32(**)(void **, s32, s32), 0x10)(temp_r0, M2C_FIELD(arg0, s32 *, 0x24), 0x20);
    }
}
