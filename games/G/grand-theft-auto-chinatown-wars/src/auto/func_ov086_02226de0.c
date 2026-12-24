/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a25b4();              /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020ac40c();              /* extern */
M2C_UNK func_020acb28();              /* extern */
M2C_UNK func_020ad0b8();         /* extern */
M2C_UNK func_020ad15c();         /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov086_02222acc();       /* extern */
M2C_UNK func_ov086_02225914();     /* extern */
M2C_UNK func_ov086_02225b4c();            /* extern */
M2C_UNK func_ov086_02226f2c(); /* extern */
M2C_UNK func_ov086_02227144();           /* extern */
M2C_UNK func_ov086_02227188();           /* extern */
M2C_UNK func_ov086_022272d4();      /* extern */
M2C_UNK func_ov086_022272e4();           /* extern */
M2C_UNK func_ov086_022272fc();           /* extern */
M2C_UNK func_ov086_02227314();           /* extern */

void func_ov086_02226de0(void *arg0) {
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02001ff8(sp44, arg0 + 0xBC);
    func_ov086_02226f2c(arg0 + 0x1C, 6, sp44, M2C_FIELD(arg0, s32 *, 0xC8), 0xA);
    func_ov086_02225914(sp3C, arg0 + 0x1C);
    func_020acb28(sp3C, 0);
    func_02016c68(sp3C);
    func_ov086_02225914(sp34, arg0 + 0x1C);
    func_020ad0b8(sp34, 0x26, 0x26);
    func_02016c68(sp34);
    func_ov086_02222acc(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xCC), 1);
    func_ov086_02225914(sp2C, arg0 + 0x1C);
    func_020a719c(sp2C, 0);
    func_02016c68(sp2C);
    func_ov086_022272d4(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD0), -1);
    func_ov086_022272e4(arg0 + 0x1C, 1);
    func_ov086_02227144(arg0 + 0x1C, 0);
    func_ov086_022272fc(arg0 + 0x1C, 1);
    func_ov086_02227314(arg0 + 0x1C, 0);
    func_ov086_02227188(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xD4));
    func_ov086_02225914(sp24, arg0 + 0x1C);
    func_020a75ac(sp24, 0);
    func_02016c68(sp24);
    func_ov086_02225914(sp1C, arg0 + 0x1C);
    func_020ad15c(sp1C, 0, 0xB);
    func_02016c68(sp1C);
    func_ov086_02225914(sp14, arg0 + 0x1C);
    func_020ac40c(sp14, 0);
    func_02016c68(sp14);
    func_ov086_02225b4c(arg0 + 0x1C, M2C_FIELD(arg0, u8 *, 0xD8));
    func_ov086_02225914(spC, arg0 + 0x1C);
    func_020b400c(sp4, spC);
    func_020a25b4(M2C_FIELD(arg0, s32 *, 0xDC), sp4);
    func_020a2660(sp4);
    func_02016c68(spC);
}
