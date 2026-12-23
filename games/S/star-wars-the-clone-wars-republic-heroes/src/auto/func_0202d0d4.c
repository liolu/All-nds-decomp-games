/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202d4a8();                 /* extern */
M2C_UNK func_02067ffc();                    /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020bf328;

void func_0202d0d4(void *arg0) {
    s32 temp_r0;

    func_02067ffc(data_020bf328, M2C_FIELD(arg0, s32 *, 8));
    temp_r0 = func_0206ab28(0x210);
    if (temp_r0 != 0) {
        func_0202d4a8(temp_r0, arg0);
    }
}
