/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203bf64();                         /* extern */
M2C_UNK func_0203c6fc();                         /* extern */
s32 func_02040d54();                          /* extern */
M2C_UNK func_02040e64();                      /* extern */
s32 func_020422c4();                             /* extern */
M2C_UNK func_020437f0();                      /* extern */

void func_02040c20(void *arg0) {
    s32 temp_r5;

    if (((s32) M2C_FIELD(arg0, s32 *, 0x2C) > 5) || (M2C_FIELD(arg0, u8 *, 0x30) == 0)) {
        func_02040e64(arg0);
        return;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    func_0203c6fc(temp_r5);
    func_0203bf64(temp_r5);
    if ((func_020422c4(temp_r5) == 0) && ((M2C_FIELD(arg0, u8 *, 0x32) != 0) || (func_02040d54(arg0) == 0))) {
        func_020437f0(arg0);
    }
}
