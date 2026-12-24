/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020a85f0(); /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020af454();                            /* extern */
s32 func_020c1b3c();            /* extern */
M2C_UNK func_ov000_02209c60();                /* extern */
extern M2C_UNK data_021ebfe0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov000_02209bb8(void *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];

    func_020af454();
    func_020a6cf8(sp30, &data_021ec67c);
    func_020a85f0(&data_021ec7a8, func_020c1b3c(&data_021ebfe0, sp30), 5, 0xAA, 0, 0xD2, 0);
    if (M2C_FIELD(arg0, s32 *, 0xA4) == 8) {
        func_02002008(spC, 0);
        func_02002008(sp10, 3);
        func_02002008(sp14, 0);
        func_02001c34(sp18, sp14, sp10, spC);
        func_020a6e68(sp24, &data_021ec67c, sp18);
        func_020ac720(&data_021ec67c, sp24, 0xD00000);
        func_020abf90(&data_021ec67c, 1);
    }
    if (func_02016cd0(arg0 + 0xAC) != 0) {
        func_02016c80(arg0 + 0xAC);
    }
    func_ov000_02209c60(arg0);
}
