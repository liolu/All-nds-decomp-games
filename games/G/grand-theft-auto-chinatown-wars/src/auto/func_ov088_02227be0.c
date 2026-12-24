/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a24a4();                         /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
s32 func_ov088_02223ce4();                       /* extern */
M2C_UNK func_ov088_02227c60();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov088_02227be0(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    sp0 = arg0;
    func_020a24a4(arg0 + 0x234);
    var_r4 = 0;
    var_r5 = sp0 + 0x1C;
    do {
        if (func_ov088_02223ce4(var_r5) != 0) {
            func_ov088_02227c60(sp14, var_r5);
            func_020b400c(spC, sp14);
            func_020a25b4(sp0 + 0x234, spC);
            func_020a2660(spC);
            func_02016c68(sp14);
        }
        var_r4 += 1;
        var_r5 += 0x10C;
    } while (var_r4 < 2);
    func_020b400c(sp4, &data_021ec67c);
    func_020a25b4(sp0 + 0x234, sp4);
    func_020a2660(sp4);
}
