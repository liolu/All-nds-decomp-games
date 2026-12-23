/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020de6dc();                             /* extern */
M2C_UNK func_020de780();                         /* extern */
M2C_UNK func_020dffa8();               /* extern */
s32 func_0210425c();                             /* extern */
extern s32 data_0216145c;

s32 func_020dfe3c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_020de6dc(1);
    temp_r0 = func_020de6dc(4);
    func_020dffa8(temp_r6, arg0, temp_r0);
    data_0216145c = 4;
    if (func_0210425c(temp_r0) != 0) {
        func_020de780(2);
        return 0x11;
    }
    return 0xC;
}
