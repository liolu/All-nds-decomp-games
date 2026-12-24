/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7aa0(); /* extern */
M2C_UNK func_020b778c(); /* extern */
extern M2C_UNK data_ov108_0222d250;

void func_ov108_0222a834(void) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp3C[5];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];

    func_020a3818(sp80, &data_ov108_0222d250);
    func_02001c44(sp74);
    func_02001970(sp3C, 0x400);
    func_02001970(&sp30[2], 0x800);
    func_020b778c(&sp3C[1], sp3C, &sp30[2]);
    func_02001960(&sp80[2], &sp3C[1]);
    func_02001970(sp30, 0xFFFFFE67);
    func_02001970(&sp24[2], 0x400);
    func_020b778c(&sp30[1], sp30, &sp24[2]);
    func_02001960(sp74, &sp30[1]);
    func_02002010(&sp74[1], 0);
    func_02001970(sp24, 0xFFFFFE67);
    func_02001970(&sp18[2], 0x400);
    func_020b778c(&sp24[1], sp24, &sp18[2]);
    func_02001960(&sp74[2], &sp24[1]);
    func_02001ff8(sp5C, sp74);
    func_02001ff8(sp68, sp80);
    func_020a7aa0(sp4, sp68, sp5C, 0xAD69, 4);
    func_02001970(sp18, 0xFFFFFE67);
    func_02001970(&spC[2], 0x400);
    func_020b778c(&sp18[1], sp18, &spC[2]);
    func_02001960(&sp74[1], &sp18[1]);
    func_02001970(spC, 0xFFFFFE67);
    func_02001970(sp8, 0x400);
    func_020b778c(&spC[1], spC, sp8);
    func_02001960(&sp74[2], &spC[1]);
    func_02001ff8(&sp3C[2], sp74);
    func_02001ff8(sp50, sp80);
    func_020a7aa0(sp4, sp50, &sp3C[2], 0xAD69, 4);
}
