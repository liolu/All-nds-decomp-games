/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020ac094();                    /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov000_02204ee4(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_02002008(sp18, 0);
    func_02002008(sp1C, -0xF);
    func_02002008(sp20, 0);
    func_02001c34(sp24, sp20, sp1C, sp18);
    func_020a6e68(sp30, arg0 + 0x1C, sp24);
    func_020bceb8(sp10, &data_021ebfe9, 0xA, 0);
    func_020abc28(arg0 + 0x2C, sp10);
    func_02016c68(sp10);
    func_020abd84(arg0 + 0x2C, sp30, 1);
    func_020a6b2c(sp8, arg0 + 0x1C);
    func_020a7514(arg0 + 0x2C, sp8);
    func_020a6bcc(sp8);
    func_020ac094(arg0 + 0x2C, 0);
    func_020b400c(sp0, arg0 + 0x1C);
    func_020ac968(arg0 + 0x2C, sp0, 0x40100000);
    func_020a2660(sp0);
    func_020abf64(arg0 + 0x2C, 1);
    func_020a6f74(arg0 + 0x2C, 1);
}
