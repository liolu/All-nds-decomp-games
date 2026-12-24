/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov014_02225258();                   /* extern */
u32 func_ov014_022252b8();                       /* extern */
M2C_UNK func_ov014_022252bc(); /* extern */
extern M2C_UNK data_ov014_02226de8;
extern M2C_UNK data_ov014_02226e38;
extern M2C_UNK data_ov014_02226ef0;
extern M2C_UNK data_ov014_02227008;
extern M2C_UNK data_ov014_02227224;
extern M2C_UNK data_ov014_02227314;
extern M2C_UNK data_ov014_0222741c;
extern M2C_UNK data_ov014_02227590;

void func_ov014_0222517c(s32 arg0) {
    u32 temp_r0;

    func_ov014_02225258(arg0 + 0x370);
    temp_r0 = func_ov014_022252b8(arg0 + 0xFAC);
    switch (temp_r0) {
        case 0:
            func_ov014_022252bc(arg0 + 0x370, 0x33, &data_ov014_02227314, &data_ov014_02226e38, 0x16, 0x16);
            return;
        case 1:
            func_ov014_022252bc(arg0 + 0x370, 0x33, &data_ov014_02227224, &data_ov014_02226de8, 0x14, 0x16);
            return;
        case 2:
            func_ov014_022252bc(arg0 + 0x370, 0x33, &data_ov014_0222741c, &data_ov014_02226ef0, 0x1F, 0x16);
            return;
        case 3:
            func_ov014_022252bc(arg0 + 0x370, 0x33, &data_ov014_02227590, &data_ov014_02227008, 0x27, 0x16);
            return;
        default:
            func_ov014_022252bc(arg0 + 0x370, 0x33, &data_ov014_02227314, &data_ov014_02226e38, 0x16, 0x16);
            return;
    }
}
