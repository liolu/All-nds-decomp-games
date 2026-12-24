/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020bd448(); /* extern */
s32 func_ov087_022279d8();                  /* extern */
M2C_UNK func_ov087_02227a0c();                   /* extern */
M2C_UNK func_ov087_02228430();                   /* extern */
M2C_UNK func_ov087_022286f0();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov087_0222832c(s32 arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_ov087_02228430(arg0 + 0x19C8);
    func_ov087_022286f0(arg0 + 0x19C8);
    func_02002008(sp28, 0);
    func_02002008(sp2C, -6);
    func_02002008(sp30, 0);
    func_02001c34(sp58, sp30, sp2C, sp28);
    func_020a6e68(sp70, arg0 + 0x2570, sp58);
    func_02002008(sp1C, 0);
    func_02002008(sp20, -7);
    func_02002008(sp24, 3);
    func_02001c34(sp4C, sp24, sp20, sp1C);
    func_020a6e68(sp64, arg0 + 0x2570, sp4C);
    func_02001ff8(sp40, sp70);
    func_020bd448(sp14, &data_021ebfe9, 0xF, sp40, 0x12C, -1, 0);
    func_020ad684(func_ov087_022279d8(arg0 + 0x2580, 0), sp14);
    func_020a4e24(sp14);
    func_02001ff8(sp34, sp64);
    func_020bd448(spC, &data_021ebfe9, 0x14, sp34, 6, -1, 0);
    func_020ad684(func_ov087_022279d8(arg0 + 0x2580, 1), spC);
    func_020a4e24(spC);
    func_ov087_02227a0c(arg0);
}
