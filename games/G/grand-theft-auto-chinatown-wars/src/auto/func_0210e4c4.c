/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210cd64();                             /* extern */
M2C_UNK func_0210ce08();                         /* extern */
M2C_UNK func_0210e630();               /* extern */
s32 func_02126eb8();                             /* extern */
extern s32 data_021f37cc;

s32 func_0210e4c4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_0210cd64(1);
    temp_r0 = func_0210cd64(4);
    func_0210e630(temp_r6, arg0, temp_r0);
    data_021f37cc = 4;
    if (func_02126eb8(temp_r0) != 0) {
        func_0210ce08(2);
        return 0x11;
    }
    return 0xC;
}
