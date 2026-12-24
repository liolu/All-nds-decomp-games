/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a719c();              /* extern */
M2C_UNK func_020a71f4();              /* extern */
M2C_UNK func_020a75ac();              /* extern */
M2C_UNK func_020abf34();              /* extern */
M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac2f0();              /* extern */
M2C_UNK func_020ac40c();              /* extern */
M2C_UNK func_020ad15c();         /* extern */
M2C_UNK func_020ad208();              /* extern */
M2C_UNK func_020ad218();              /* extern */
M2C_UNK func_020b400c();           /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov022_022219ac(); /* extern */
M2C_UNK func_ov022_02223040();     /* extern */
M2C_UNK func_ov022_02224c18(); /* extern */
s32 func_ov022_02224d9c();                       /* extern */
M2C_UNK func_ov022_02224ddc();           /* extern */
M2C_UNK func_ov022_02224e64();     /* extern */
M2C_UNK func_ov022_022250f4();           /* extern */
M2C_UNK func_ov022_02225130();           /* extern */
M2C_UNK func_ov022_0222514c();           /* extern */
M2C_UNK func_ov022_02225164();           /* extern */
M2C_UNK func_ov022_02225180();           /* extern */
M2C_UNK func_ov022_0222519c();           /* extern */

void func_ov022_02224a68(void *arg0) {
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];

    func_020b7848(sp5C, arg0 + 0x134);
    func_ov022_02224c18(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x11C), sp5C, 1);
    func_02016c74(sp5C);
    func_020b400c(sp54, arg0 + 0x1C);
    func_ov022_02224e64(arg0 + 0x24, sp54);
    func_020a2660(sp54);
    func_ov022_022250f4(arg0 + 0x24, 1);
    func_ov022_02224ddc(arg0 + 0x24, 1);
    func_ov022_02225130(arg0 + 0x24, 1);
    func_ov022_0222514c(arg0 + 0x24, 1);
    func_ov022_02225164(arg0 + 0x24, 1);
    func_ov022_02225180(arg0 + 0x24, 1);
    func_ov022_02223040(sp4C, arg0 + 0x24);
    func_020ac40c(sp4C, 0);
    func_02016c68(sp4C);
    func_ov022_02223040(sp44, arg0 + 0x24);
    func_020a719c(sp44, 0);
    func_02016c68(sp44);
    func_ov022_02223040(sp3C, arg0 + 0x24);
    func_020abf34(sp3C, 0xFF);
    func_02016c68(sp3C);
    func_ov022_02223040(sp34, arg0 + 0x24);
    func_020ad15c(sp34, 0, 0xB);
    func_02016c68(sp34);
    func_ov022_02223040(sp2C, arg0 + 0x24);
    func_020a71f4(sp2C, 1);
    func_02016c68(sp2C);
    func_ov022_02223040(sp24, arg0 + 0x24);
    func_020a75ac(sp24, 0);
    func_02016c68(sp24);
    func_ov022_02223040(sp1C, arg0 + 0x24);
    func_020abffc(sp1C, 8, -1, 0);
    func_02016c68(sp1C);
    func_ov022_02223040(sp14, arg0 + 0x24);
    func_020ac2f0(sp14, func_ov022_02224d9c(0x32));
    func_02016c68(sp14);
    func_ov022_02223040(spC, arg0 + 0x24);
    func_020ad218(spC, 0xF);
    func_02016c68(spC);
    func_ov022_02223040(sp4, arg0 + 0x24);
    func_020ad208(sp4, 0x32);
    func_02016c68(sp4);
    if (func_020b7774(0, 0x64) <= 0x28) {
        func_ov022_0222519c(arg0 + 0x24, 1);
    }
    func_02001970(sp0, 0x800);
    func_ov022_022219ac(arg0 + 0x24, 6, 2, sp0);
}
