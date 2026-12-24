/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov107_02226c98();        /* extern */
s32 func_ov107_02226d28();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov107_02227164(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov107_02226d28(arg0 + 0x6C) != 0) {
        func_ov107_02226c98(sp18, arg0 + 0x6C);
        func_020b400c(sp10, &data_021ec67c);
        func_020ac968(sp18, sp10, 0x03100000);
        func_020a2660(sp10);
        func_02016c68(sp18);
    }
    if (func_ov107_02226d28(arg0 + 0x38) != 0) {
        func_ov107_02226c98(sp8, arg0 + 0x38);
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(sp8, sp0, 0x03100000);
        func_020a2660(sp0);
        func_02016c68(sp8);
    }
}
