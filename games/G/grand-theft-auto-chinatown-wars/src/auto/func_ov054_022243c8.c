/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c48();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a6e68();   /* extern */
s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a6ff0();                         /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a7508();                             /* extern */
M2C_UNK func_020ad314(); /* extern */
s32 func_020b7774();                        /* extern */

void func_ov054_022243c8(s32 arg0) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c44(sp80);
    func_02001c44(sp74);
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a7508(arg0 + 0x1C) != 0)) {
        if (func_020b7774(0, 0x64) != 0) {
            func_02002008(sp14, 0);
            func_02002008(sp18, 0);
            func_02002008(sp1C, 1);
            func_02001c34(sp5C, sp1C, sp18, sp14);
            func_020a6e68(sp68, arg0 + 0x1C, sp5C);
            func_02001c54(sp80, sp68);
        } else {
            func_02002008(sp8, 0);
            func_02002008(spC, 0);
            func_02002008(sp10, -1);
            func_02001c34(sp44, sp10, spC, sp8);
            func_020a6e68(sp50, arg0 + 0x1C, sp44);
            func_02001c54(sp80, sp50);
        }
        func_02001ff8(sp2C, sp80);
        func_020a6cf8(sp20, arg0 + 0x1C);
        func_020a2998(sp38, sp2C, sp20);
        func_02001c54(sp74, sp38);
        func_02001c48(sp74);
        func_020a6ff0(arg0 + 0x1C);
        if (func_020a6f30(arg0 + 0x1C) != 0) {
            func_020a6ac4(sp0);
            func_020ad314(arg0 + 0x1C, sp74, 0x100000, sp0);
            func_020a6bcc(sp0);
        }
    }
}
