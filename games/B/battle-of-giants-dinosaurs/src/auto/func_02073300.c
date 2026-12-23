/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020086f4();     /* extern */
M2C_UNK func_02015780();    /* extern */
M2C_UNK func_02017714();         /* extern */
M2C_UNK func_0202472c();            /* extern */
M2C_UNK func_02024768();            /* extern */
M2C_UNK func_020730f0();              /* extern */
extern s32 data_020d3d04;

void func_02073300(s32 arg0, void *arg1) {
    s32 sp30;
    s32 sp2C;
    M2C_UNK sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    M2C_UNK sp14;
    s32 sp10;
    s32 spC;
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    sp24 = 0x6488;
    func_020730f0(&sp28, data_020d3d04);
    func_020086f4(&sp30, &sp28, &sp24);
    sp1C = M2C_FIELD(arg1, s32 *, 8);
    sp20 = M2C_FIELD(arg1, s32 *, 4);
    func_02017714(&sp2C, &sp20, &sp1C);
    sp0  = 0;
    sp4  = sp30;
    sp10 = sp30;
    func_0202472c(&sp14, &sp10);
    func_020086f4(&sp18, &sp14, &sp2C);
    func_02024768(&sp8, &sp4);
    func_020086f4(&spC, &sp8, &sp2C);
    func_02015780(arg0, &sp18, &spC, &sp0);
}
