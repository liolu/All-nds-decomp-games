/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_0206feb8();
void func_0205ec3c(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;

    var_r4                      = 0;
    M2C_FIELD(arg0, s8 *, 0x4A) = 0;
    var_r5                      = arg0;
    do {
        func_0200c420(*(M2C_UNK *) var_r5, 0);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 6);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        func_0206feb8(temp_r0);
    }
}
