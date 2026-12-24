/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac428(); /* extern */
s32 func_ov059_022248f8();            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov059_022249f4(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    func_020abc14(sp14, arg0 + 0x300);
    temp_r5 = func_ov059_022248f8(arg0, sp14);
    func_02016c68(sp14);
    if (temp_r5 != 0) {
        func_020abcc4(spC, &data_021ec67c);
        func_020ac428(arg0 + 0x300, spC, 1, 1, 0, 0, 1);
        func_02016c74(spC);
    }
}
