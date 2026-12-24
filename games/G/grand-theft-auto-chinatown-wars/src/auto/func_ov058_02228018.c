/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020ac40c();              /* extern */
M2C_UNK func_020ad15c();         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov058_02222acc();       /* extern */
M2C_UNK func_ov058_02225814();     /* extern */
M2C_UNK func_ov058_02228134(); /* extern */
M2C_UNK func_ov058_0222834c();           /* extern */
M2C_UNK func_ov058_02228390();           /* extern */
M2C_UNK func_ov058_02228514(); /* extern */
M2C_UNK func_ov058_0222856c();      /* extern */
M2C_UNK func_ov058_0222857c();           /* extern */
M2C_UNK func_ov058_02228594();           /* extern */
M2C_UNK func_ov058_022285ac();           /* extern */
M2C_UNK func_ov058_022285b8();            /* extern */

void func_ov058_02228018(void *arg0) {
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02001ff8(sp30, arg0 + 0xBC);
    func_ov058_02228134(arg0 + 0x1C, 8, sp30, M2C_FIELD(arg0, s32 *, 0xC8), 0);
    func_ov058_02222acc(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCC), 1);
    func_02001970(sp2C, 0x800);
    func_ov058_02228514(arg0 + 0x1C, 6, 2, sp2C);
    func_ov058_02225814(sp24, arg0 + 0x1C);
    func_020a719c(sp24, 0);
    func_02016c68(sp24);
    func_ov058_0222856c(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD0), -1);
    func_ov058_0222857c(arg0 + 0x1C, 1);
    func_ov058_0222834c(arg0 + 0x1C, 0);
    func_ov058_02228594(arg0 + 0x1C, 1);
    func_ov058_022285ac(arg0 + 0x1C, 1);
    func_ov058_02228390(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD4));
    func_ov058_02225814(sp1C, arg0 + 0x1C);
    func_020ad15c(sp1C, 0, 0xB);
    func_02016c68(sp1C);
    func_ov058_02225814(sp14, arg0 + 0x1C);
    func_020ac40c(sp14, 0);
    func_02016c68(sp14);
    func_ov058_02225814(spC, arg0 + 0x1C);
    func_020b400c(sp4, spC);
    func_020a25b4(M2C_FIELD(arg0, s32 *, 0xE0), sp4);
    func_020a2660(sp4);
    func_02016c68(spC);
    func_ov058_022285b8(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xE4));
}
