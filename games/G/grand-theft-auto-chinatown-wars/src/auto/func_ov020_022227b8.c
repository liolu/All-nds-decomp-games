/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020bde88(); /* extern */
s32 func_020be358(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

s32 func_ov020_022227b8(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];

    func_020abcc4(sp30, &data_021ec67c);
    func_020abcc4(sp28, arg0 + 0x1C);
    func_02001c44(sp44);
    if ((func_020a74f0(sp28) == 0) && (func_020a74d8(sp30) != 0)) {
        func_02002008(sp20, 0);
        func_020a6cf8(sp38, sp28);
        if (func_020bde88(&data_021ebfe9, sp38, 0, sp44, sp24, sp20, 0, 0, 0) != 0) {
            func_02002008(sp1C, 0xA);
            if (func_020be358(&data_021ebfe9, sp44, sp1C, 0) == 0) {
                func_020a6d30(sp28, sp44, 1, 0);
                func_020a6b2c(sp14, &data_021ec67c);
                func_020a7514(sp28, sp14);
                func_020a6bcc(sp14);
                func_02016c74(sp28);
                func_02016c74(sp30);
                return 1;
            }
        }
    }
    func_02016c74(sp28);
    func_02016c74(sp30);
    return 0;
}
