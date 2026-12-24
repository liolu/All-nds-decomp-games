/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
s32 func_020a15a0();            /* extern */
s32 func_020a22f4();                             /* extern */
M2C_UNK func_020be2d0();        /* extern */
M2C_UNK func_ov075_02220d38(); /* extern */
M2C_UNK func_ov075_0222461c(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov075_02224800(s32 arg0) {
    M2C_UNK sp30;
    M2C_UNK sp2C;
    M2C_UNK sp28;
    M2C_UNK sp24;
    M2C_UNK sp20;
    M2C_UNK sp1C;
    M2C_UNK sp18;
    M2C_UNK sp14;
    M2C_UNK sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 var_r4;

    func_020be2d0(&sp2C, &data_021ebfe9);
    func_02001960(arg0 + 0x20, &sp2C);
    var_r4 = func_020a22f4(arg0 + 0x20);
    func_02001968(&sp28, arg0 + 0x20);
    func_ov075_0222461c(&sp30, &sp28, var_r4);
    func_02001970(&sp24, 0x400);
    if (func_020a15a0(&sp30, &sp24) != 0) {
        func_02001970(&sp20, 0x400);
        func_02001960(&sp30, &sp20);
    } else {
        func_02001970(&sp1C, 0x800);
        if (func_020a15a0(&sp30, &sp1C) != 0) {
            func_02001970(&sp18, 0x800);
            func_02001960(&sp30, &sp18);
        } else {
            func_02001970(&sp14, 0xC00);
            if (func_020a15a0(&sp30, &sp14) != 0) {
                func_02001970(&sp10, 0xC00);
                func_02001960(&sp30, &sp10);
            } else {
                var_r4 += 1;
                func_02001970(&spC, 0);
                func_02001960(&sp30, &spC);
            }
        }
    }
    func_02001968(&sp0, &sp30);
    func_02001970(&sp4, var_r4 << 0xC);
    func_ov075_02220d38(&sp8, &sp4, &sp0);
    func_02001960(arg0 + 0x24, &sp8);
}
