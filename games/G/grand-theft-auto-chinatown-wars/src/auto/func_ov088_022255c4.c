/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a71f4();              /* extern */
s32 func_ov088_022244c0();                          /* extern */
M2C_UNK func_ov088_022245dc();        /* extern */
s32 func_ov088_0222559c();                  /* extern */

void func_ov088_022255c4(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r4;
    s32 var_r5;

    var_r5  = 0;
    temp_r4 = arg0 + 0x1C;
    do {
        func_ov088_0222559c(temp_r4, var_r5);
        if (func_ov088_022244c0() != 0) {
            func_ov088_022245dc(sp20, func_ov088_0222559c(temp_r4, var_r5));
            func_020a7004(sp20, 0, 0, 0, 0, 0, 1, 0, 0, 0);
            func_02016c68(sp20);
            func_ov088_022245dc(sp18, func_ov088_0222559c(temp_r4, var_r5));
            func_020a71f4(sp18, 1);
            func_02016c68(sp18);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
