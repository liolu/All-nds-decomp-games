/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();        /* extern */
M2C_UNK func_02001968();        /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002010();              /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020abc94();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ad194();                   /* extern */
s32 func_020b25a8();                             /* extern */
M2C_UNK func_020b25ac();              /* extern */
M2C_UNK func_020be280(); /* extern */
M2C_UNK func_ov000_021fd740();  /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov000_022098e4(void *arg0) {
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
    s32 sp4[1];
    s32 sp0[1];

    func_020b25ac(sp38, M2C_FIELD(arg0, s32 *, 0x1C));
    func_020abd84(&data_021ec67c, sp38, 1);
    func_020abdb8(&data_021ec67c, func_020b25a8(M2C_FIELD(arg0, s32 *, 0x1C)));
    func_02002008(sp10, 0);
    func_02002008(sp1C, 0);
    func_02001970(sp14, 0x7000);
    func_ov000_021fd740(sp18, sp14);
    func_02001c34(sp2C, sp1C, sp18, sp10);
    func_020a6e68(sp44, &data_021ec67c, sp2C);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0xA4) - 7) <= 1U) {
        func_02002010(&sp44[2], 0);
        func_020abc94(&data_021ec67c, 0);
    } else {
        func_02002008(sp0, 4);
        func_02001968(sp4, &sp44[1]);
        func_02001968(sp8, sp44);
        func_02001c34(sp20, sp8, sp4, sp0);
        func_020be280(spC, &data_021ebfe9, sp20);
        func_02001960(&sp44[2], spC);
    }
    func_020ad194(&data_021ec67c);
    func_020abd84(&data_021ec67c, sp44, 1);
}
