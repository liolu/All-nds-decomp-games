/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov053_02224518();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_022261e4;
extern M2C_UNK data_ov053_02226628;
extern M2C_UNK data_ov053_02226630;
extern M2C_UNK data_ov053_02226638;

void func_ov053_02224444(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_020a3818(sp24, &data_ov053_022261e4);
    func_020a6cf8(sp30, &data_021ec67c);
    func_020a2998(sp3C, sp30, sp24);
    func_020a2990(sp20, sp3C);
    if (func_020a2290(sp20, 0xF) != 0) {
        func_020abcc4(sp18, &data_021ec67c);
        temp_r5 = func_020a74d8(sp18);
        func_02016c74(sp18);
        if (temp_r5 != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov053_02226638));
            func_020b61e8(&data_021ebfe2, 0xA, sp10);
            func_02002a58(sp10);
            return;
        }
        func_020af454(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226630));
        return;
    }
    func_020af454(arg0);
    func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
    func_ov053_02224518(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226628));
}
