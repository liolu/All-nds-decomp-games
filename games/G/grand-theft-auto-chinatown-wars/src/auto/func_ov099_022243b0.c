/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6cf8();              /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020be358(); /* extern */
M2C_UNK func_ov099_02224670();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov099_022243b0(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6cf8(sp14, arg0 + 0x1C);
        func_02001970(sp10, 0x2000);
        if (func_020be358(&data_021ebfe9, sp14, sp10, 0) != 0) {
            func_020a8454(&data_021ec7a8);
            func_020a8444(&data_021ec7a8);
            func_020a8364(&data_021ec7a8, 0x4C4, 0, 0xD2, 0, 1, 1, 1);
        }
    }
    func_02016c80(arg0 + 0x30);
    func_ov099_02224670(arg0);
}
