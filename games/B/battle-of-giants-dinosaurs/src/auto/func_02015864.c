/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_02001028();   /* extern */
M2C_UNK func_02001034();     /* extern */
M2C_UNK func_020010c4();    /* extern */
M2C_UNK func_020086f4(); /* extern */
M2C_UNK func_0200b3e8();   /* extern */
M2C_UNK func_02015234();           /* extern */
s32 func_0201532c();                                /* extern */
M2C_UNK func_02015344();                      /* extern */
M2C_UNK func_020157b0();                      /* extern */

s32 func_02015864(void *arg0) {
    M2C_UNK sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    M2C_UNK sp20;
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    if (func_0201532c() != 0) {
        sp24 = M2C_FIELD(arg0, s32 *, 0x54);
        sp28 = M2C_FIELD(arg0, s32 *, 0x4C);
        func_02015234(M2C_FIELD(arg0, s32 *, 4), &sp28, &sp24);
        func_020157b0(arg0);
        func_02015344(arg0);
        return 1;
    }
    sp18 = M2C_FIELD(arg0, s32 *, 0x3C);
    sp1C = M2C_FIELD(arg0, s32 *, 0x38);
    func_02001034(&sp20, &sp1C, &sp18);
    func_0200b3e8(&sp34, 0x3F800000, &sp20);
    func_02001028(&sp10, arg0 + 0x4C, arg0 + 0x48);
    func_020086f4(&sp14, &sp10, &sp34);
    func_020010c4(&sp30, arg0 + 0x48, &sp14);
    func_02001028(&sp8, arg0 + 0x54, arg0 + 0x50);
    func_020086f4(&spC, &sp8, &sp34);
    func_020010c4(&sp2C, arg0 + 0x50, &spC);
    sp0 = sp2C;
    sp4 = sp30;
    func_02015234(M2C_FIELD(arg0, s32 *, 4), &sp4, &sp0);
    func_020157b0(arg0);
    func_02015344(arg0);
    return 0;
}
