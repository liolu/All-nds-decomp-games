/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205c42c();                             /* extern */
M2C_UNK func_0205c4d0();                         /* extern */
M2C_UNK func_0205dd08();               /* extern */
s32 func_020848dc();                             /* extern */
extern s32 data_020c71a0;

s32 func_0205db9c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_0205c42c(1);
    temp_r0 = func_0205c42c(4);
    func_0205dd08(temp_r6, arg0, temp_r0);
    data_020c71a0 = 4;
    if (func_020848dc(temp_r0) != 0) {
        func_0205c4d0(2);
        return 0x11;
    }
    return 0xC;
}
