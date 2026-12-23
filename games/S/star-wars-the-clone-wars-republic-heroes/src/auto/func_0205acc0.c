/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020552a8();               /* extern */
M2C_UNK func_020561d0();         /* extern */
M2C_UNK func_0205648c();                    /* extern */
s32 func_02057424();                   /* extern */
s32 func_0205ac08();                                /* extern */
extern M2C_UNK data_020b53e8;

s32 func_0205acc0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0 = func_0205ac08();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020552a8(arg0, temp_r0, arg1);
    func_0205648c(temp_r0, arg1);
    temp_r5 = func_02057424(0xA, temp_r0, 0);
    func_020561d0(&data_020b53e8, temp_r0, 1);
    if (temp_r5 < 0) {
        return 8;
    }
    return 2;
}
