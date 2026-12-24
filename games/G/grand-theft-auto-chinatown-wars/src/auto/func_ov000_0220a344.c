/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6208();                        /* extern */
s32 func_020b2308();                                /* extern */
M2C_UNK func_020b25ac();              /* extern */
M2C_UNK func_020c05dc();   /* extern */
s32 func_ov000_0220a43c();            /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_0221a758;

void func_ov000_0220a344(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_ov000_0220a43c(&data_ov000_0221a758, 4);
    if ((func_020b2308() == 3) && (func_020a6208(arg0, 0x4D5) != 0)) {
        func_020b25ac(sp24, func_ov000_0220a43c(&data_ov000_0221a758, 4));
        func_020c05dc(&data_021ebfe9, sp24, 1);
    }
    func_ov000_0220a43c(&data_ov000_0221a758, 6);
    if ((func_020b2308() == 3) && (func_020a6208(arg0, 0x4D0) != 0)) {
        func_020b25ac(sp18, func_ov000_0220a43c(&data_ov000_0221a758, 6));
        func_020c05dc(&data_021ebfe9, sp18, 1);
    }
    func_ov000_0220a43c(&data_ov000_0221a758, 7);
    if ((func_020b2308() == 3) && (func_020a6208(arg0, 0x4D4) != 0)) {
        func_020b25ac(spC, func_ov000_0220a43c(&data_ov000_0221a758, 7));
        func_020c05dc(&data_021ebfe9, spC, 1);
    }
    func_ov000_0220a43c(&data_ov000_0221a758, 9);
    if ((func_020b2308() == 3) && (func_020a6208(arg0, 0x4D3) != 0)) {
        func_020b25ac(sp0, func_ov000_0220a43c(&data_ov000_0221a758, 9));
        func_020c05dc(&data_021ebfe9, sp0, 1);
    }
}
