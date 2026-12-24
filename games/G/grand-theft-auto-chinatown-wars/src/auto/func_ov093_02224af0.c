/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001960();                    /* extern */
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b40d4();                 /* extern */
s32 func_020b40f4();                          /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov093_02224af0(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_02001960(arg0 + 0x2C, arg2);
        M2C_FIELD(arg0, s8 *, 0x30) = arg3;
        func_020bd22c(sp38, &data_021ebfe9, arg1, 0);
        func_020a68dc(arg0 + 0x24, sp38);
        func_02016cf4(sp38);
        func_02001968(sp2C, arg0 + 0x2C);
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02001c34(sp4C, sp34, sp30, sp2C);
        func_020a6cf8(sp58, arg0 + 0x1C);
        func_01ff91c0(sp64, sp58, sp4C);
        func_020a6d30(arg0 + 0x24, sp64, 0, 0);
        func_020b40d4(arg0 + 0x24, func_020b40f4(arg0 + 0x1C));
        func_020a7004(arg0 + 0x24, 1, 1, 1, 1, 1, 1, 0, 0, 0);
        func_020a719c(arg0 + 0x24, 1);
        func_020a6b2c(sp24, arg0 + 0x1C);
        func_02001968(sp18, arg0 + 0x2C);
        func_02002008(sp1C, 0);
        func_02002008(sp20, 0);
        func_02001c34(sp40, sp20, sp1C, sp18);
        func_020a6fc0(arg0 + 0x24, sp24, sp40, 2);
        func_020a6bcc(sp24);
    }
}
