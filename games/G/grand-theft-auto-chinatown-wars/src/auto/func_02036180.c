/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020045e4();                   /* extern */
M2C_UNK func_0202d29c();                            /* extern */
s32 func_020c3388();                     /* extern */
extern M2C_UNK data_021726e0;

s32 func_02036180(void *arg0) {
    s32 var_r0;

    func_0202d29c();
    var_r0 = 0x10 - ((s32) M2C_FIELD(arg0, s32 *, 0xE98) >> 0xC);
    if (var_r0 == 0) {
        func_020045e4(&data_021726e0);
        var_r0 = func_020c3388(arg0 + 0xDE8, 0);
    }
    return var_r0;
}
