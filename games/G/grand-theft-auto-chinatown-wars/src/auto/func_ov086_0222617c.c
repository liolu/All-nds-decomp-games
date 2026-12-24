/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020ad684();        /* extern */
M2C_UNK func_020ad730();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bd448(); /* extern */
s32 func_ov086_02225908();                       /* extern */
M2C_UNK func_ov086_02225914();        /* extern */
M2C_UNK func_ov086_02226200();             /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov086_0222617c(void *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020af454();
    if (func_ov086_02225908(arg0 + 0x1C) != 0) {
        func_ov086_02226200(sp1C);
        func_ov086_02225914(sp14, arg0 + 0x1C);
        func_020a6cf8(sp24, sp14);
        func_020bd448(spC, &data_021ebfe9, 0, sp24, 0x1F4, -1, 0);
        func_020ad684(sp1C, spC);
        func_020a4e24(spC);
        func_02016c68(sp14);
        func_020ad730(sp1C);
        func_020a4e24(sp1C);
    }
    M2C_FIELD(arg0, s8 *, 0x10A) = 0;
    func_02016c80(arg0 + 0x10C);
}
