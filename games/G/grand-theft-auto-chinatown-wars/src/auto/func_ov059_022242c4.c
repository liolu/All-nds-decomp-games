/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020accec();          /* extern */
M2C_UNK func_020acf1c();                    /* extern */
s32 func_ov059_022229cc();                  /* extern */
s32 func_ov059_022248f8();            /* extern */
extern M2C_UNK data_021ec67c;

void func_ov059_022242c4(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abc14(sp8, func_ov059_022229cc(arg0 + 0x2F0, 0));
    temp_r5 = func_ov059_022248f8(arg0, sp8);
    func_02016c68(sp8);
    if (temp_r5 != 0) {
        func_020a6b2c(sp0, &data_021ec67c);
        func_020a7514(func_ov059_022229cc(arg0 + 0x2F0, 0), sp0);
        func_020a6bcc(sp0);
        func_020accec(func_ov059_022229cc(arg0 + 0x2F0, 0), 1, 0xEA, 1);
        func_020acf1c(func_ov059_022229cc(arg0 + 0x2F0, 0), 1);
    }
}
