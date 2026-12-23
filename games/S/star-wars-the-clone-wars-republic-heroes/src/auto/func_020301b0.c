/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020302e8();                 /* extern */
M2C_UNK func_02067ffc();                    /* extern */
s32 func_0206ab28();                             /* extern */
extern s32 data_020bf328;

void func_020301b0(void *arg0) {
    s32 temp_r0;

    func_02067ffc(data_020bf328, M2C_FIELD(arg0, s32 *, 8));
    temp_r0 = func_0206ab28(0x234);
    if (temp_r0 != 0) {
        func_020302e8(temp_r0, arg0);
    }
}
