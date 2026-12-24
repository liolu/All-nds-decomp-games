/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff91c0(); /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6984();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad60c();           /* extern */
s32 func_020b3dc0();                  /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020bba4c();                      /* extern */
M2C_UNK func_020bbb74();                   /* extern */
M2C_UNK func_020bbb80();                      /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_020bd308(); /* extern */
extern M2C_UNK data_02155e2c;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_020bb8a0(void *arg0, s32 arg1, M2C_UNK *arg2) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 temp_r7;

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020a72ac(arg0 + 0x44, 0);
    }
    if (func_020a74d8(arg0 + 0x54) != 0) {
        func_020a72ac(arg0 + 0x54, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x64) != arg1) {
        if (func_020b3dc0(&data_021ebff0, arg1) == 0) {
            func_020bd22c(sp48, &data_021ebfe9, 0x34, 0);
            func_020a68dc(arg0 + 0x44, sp48);
            func_02016cf4(sp48);
        } else {
            func_020bd22c(sp40, &data_021ebfe9, 0x60, 0);
            func_020a68dc(arg0 + 0x44, sp40);
            func_02016cf4(sp40);
        }
        func_020bd22c(sp38, &data_021ebfe9, 0x35, 0);
        func_020a68dc(arg0 + 0x4C, sp38);
        func_02016cf4(sp38);
        func_02002008(sp2C, -0x28);
        func_02002008(sp30, 0);
        func_02002008(sp34, 0);
        func_02001c34(sp5C, sp34, sp30, sp2C);
        func_02001ff8(sp68, arg2);
        func_01ff91c0(sp74, sp68, sp5C);
        func_020a6d30(arg0 + 0x4C, sp74, 0, 0);
    } else {
        func_020bd22c(sp24, &data_021ebfe9, 0x35, 0);
        func_020a68dc(arg0 + 0x44, sp24);
        func_02016cf4(sp24);
    }
    func_020a6d30(arg0 + 0x44, arg2, 0, 0);
    temp_r7 = *((M2C_UNK *) ((s8 *) &data_02155e2c + (arg1 * 4)));
    func_020b40d4(arg0 + 0x44, temp_r7);
    func_02002008(sp20, 0);
    func_020a6984(arg0 + 0x44, sp20);
    func_020a7004(arg0 + 0x44, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_02001ff8(sp50, arg2);
    func_020bd308(sp18, &data_021ebfe9, sp50, temp_r7, 0x34, 0);
    func_020ad60c(arg0 + 0x54, sp18);
    func_020bbb74(sp18);
    if (M2C_FIELD(arg0, s32 *, 0x64) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
        func_020bba4c(arg0);
        return;
    }
    func_020a719c(arg0 + 0x44, 1);
    func_020bbb80(arg0);
}
