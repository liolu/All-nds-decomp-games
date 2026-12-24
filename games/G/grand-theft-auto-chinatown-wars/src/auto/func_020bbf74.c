/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7a28(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b4154();        /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bb8a0();      /* extern */
extern M2C_UNK data_02155e2c;
extern M2C_UNK data_02162460;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;

void func_020bbf74(void *arg0) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;
    s32 temp_r6;

    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg0, s32 *, 0x5C);
    func_020a6cf8(sp6C, arg0 + 0x44);
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_02155e2c + (M2C_FIELD(arg0, s32 *, 0x5C) * 4)));
    func_020a6cf8(sp60, &data_021ec67c);
    func_020b439c(&data_021ebfe8, 0x2E9, 0x7F, 0x32, sp60, 0, 1);
    func_020abcc4(sp1C, &data_021ec67c);
    temp_r6 = func_020a2b10(sp1C);
    func_02016c74(sp1C);
    if (temp_r6 != 0) {
        func_020abcc4(sp14, &data_021ec67c);
        func_02001ff8(sp54, sp6C);
        func_020b4154(sp48, sp14);
        func_020a7a28(&data_021ebfe7, sp54, sp48, temp_r4);
        func_02016c74(sp14);
    } else {
        func_02001ff8(sp3C, sp6C);
        func_020b4154(sp30, &data_021ec67c);
        func_020a7a28(&data_021ebfe7, sp3C, sp30, temp_r4);
    }
    func_02001ff8(sp24, sp6C);
    func_020bb8a0(arg0, M2C_FIELD(arg0, s32 *, 0x5C), sp24);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_02162460));
    func_020b61e8(&data_021ebfe2, 3, spC);
    func_02002a58(spC);
}
