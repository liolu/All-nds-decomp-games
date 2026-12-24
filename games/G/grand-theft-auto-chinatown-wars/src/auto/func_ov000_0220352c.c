/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020acda0();             /* extern */
s32 func_020ad50c();                       /* extern */
s32 func_020ad92c();                       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov000_0220352c(void) {
    s32 sp0[2];
    s32 var_r4;

    func_020abcc4(sp0, &data_021ec67c);
    if ((func_020a74d8(sp0) != 0) || (func_020ad50c(&data_021ec67c) == 0) || (func_020ad92c(&data_021ec67c) == 0) ||
        (func_020acda0(&data_021ec67c, 8, 1) != 0)) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp0);
    if (var_r4 == 0) {
        return 1;
    }
    return 0;
}
