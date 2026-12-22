/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205da50();       /* extern */
s32 func_0206658c();                 /* extern */
M2C_UNK func_02093ed0();  /* extern */

void func_02055c94(M2C_UNK arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_0206658c(arg0, M2C_FIELD(arg1, u8 *, 0), M2C_FIELD(arg1, u8 *, 1));
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_0205da50(0x10, 0, 4);
    if (temp_r0_2 == 0) {
        return;
    }
    func_02093ed0(temp_r0_2, temp_r0, 0, M2C_FIELD(arg1, u8 *, 2), 1);
}
