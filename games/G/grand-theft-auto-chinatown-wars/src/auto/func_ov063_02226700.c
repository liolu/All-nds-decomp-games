/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6ff0();                         /* extern */
M2C_UNK func_020a7004(); /* extern */
s32 func_020a7508();                             /* extern */
M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_ov063_022265c0();                   /* extern */
s32 func_ov063_0222663c();                       /* extern */
s32 func_ov063_022266e4();                       /* extern */
M2C_UNK func_ov063_022267a0();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov063_02226700(s32 arg0) {
    func_ov063_022267a0(arg0 + 0x1C, 0);
    if (func_ov063_022266e4(arg0 + 0x1C) != 0) {
        if (func_020a7508(arg0 + 0x28) != 0) {
            func_020a6ff0(arg0 + 0x28);
        }
        func_020aced0(arg0 + 0x28);
        func_020a7004(arg0 + 0x28, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    }
    if (func_ov063_0222663c(arg0 + 0x1C) != 0) {
        func_020a7004(arg0 + 0x1C, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    }
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    func_ov063_022265c0(arg0);
}
