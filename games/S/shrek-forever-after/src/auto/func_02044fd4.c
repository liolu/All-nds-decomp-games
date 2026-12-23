/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200863c();               /* extern */
M2C_UNK func_0202472c();                 /* extern */
void *func_02044ee8();                           /* extern */

void func_02044fd4(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r0;

    temp_r0 = func_02044ee8(arg1);
    temp_r4 = (temp_r0 + 8 + (M2C_FIELD(temp_r0, u16 *, 6) * 4)) - arg1;
    if (temp_r4 != M2C_FIELD(arg0, s32 *, 0x10)) {
        func_0202472c(arg0 + 0xC, temp_r4);
    }
    func_0200863c(M2C_FIELD(arg0, s32 *, 0xC), arg1, temp_r4);
}
