/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02030be4();                 /* extern */
M2C_UNK func_02067ffc();                    /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020bf328;

void func_02030a0c(void *arg0) {
    s32 temp_r0;

    func_02067ffc(data_020bf328, M2C_FIELD(arg0, s32 *, 8));
    temp_r0 = func_0206ab28(0x1E8);
    if (temp_r0 != 0) {
        func_02030be4(temp_r0, arg0);
    }
}
