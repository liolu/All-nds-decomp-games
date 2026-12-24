/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020b400c();        /* extern */
u8 *func_ov086_02225854();                  /* extern */
s32 func_ov086_02225908();                       /* extern */
M2C_UNK func_ov086_02225914();        /* extern */
M2C_UNK func_ov086_02225920();              /* extern */
M2C_UNK func_ov086_0222593c();              /* extern */
M2C_UNK func_ov086_02225958();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov086_02225858(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02225914(sp18, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a6f30(sp18) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c68(sp18);
    }
    if (var_r4 != 0) {
        func_ov086_02225920(arg0 + 0x1C, 0);
        if (*func_ov086_02225854(arg0 + 0x108, 0) == 1) {
            func_ov086_02225914(sp10, arg0 + 0x1C);
            func_020b400c(sp8, &data_021ec67c);
            func_020ac968(sp10, sp8, 0x10D00000);
            func_020a2660(sp8);
            func_02016c68(sp10);
            return;
        }
        func_ov086_0222593c(arg0 + 0x1C, 1);
        func_020b400c(sp0, &data_021ec67c);
        func_ov086_02225958(arg0 + 0x1C, sp0);
        func_020a2660(sp0);
    }
}
