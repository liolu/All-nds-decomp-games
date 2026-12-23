/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207525c();                      /* extern */
M2C_UNK func_0207552c();            /* extern */
s32 func_02075e94();                             /* extern */
extern s32 data_020bfdbc;

void func_02075a44(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r6;

    if (arg3 == 0) {
        *arg0 = 1;
    }
    temp_r6 = func_02075e94(data_020bfdbc);
    func_0207525c(arg0 + 4);
    func_0207552c(arg0 + 4, temp_r6, arg3);
}
