/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a1984();
s32 func_ov099_022245bc();
void func_ov099_02223af8();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
void func_01fff558();
void func_020b8bb8();
void func_02002a58();
void func_020ace18();
void func_020a75c0();
void func_020a6cf8();
void func_ov099_02223d50();
void func_02001970();
void func_ov099_02220d24();
s32 func_02001960();
void func_02001968();
void func_020a7600();
s32 func_ov099_022245d8();
void func_020ac428();
void func_020ace08();
extern M2C_UNK data_ov099_02228328;
extern M2C_UNK data_ov099_02228330;
extern M2C_UNK data_ov099_02228338;
extern M2C_UNK data_ov099_02228340;
extern M2C_UNK data_ov099_02228348;

void func_ov099_02224424(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp64[1];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r4;
    s32 var_r4;

    func_020a1984(sp64);
    if (func_ov099_022245bc(arg0) == 0) {
        func_ov099_02223af8(arg0);
        return;
    }
    func_020abcc4(sp5C, arg0 + 0x60);
    if (func_020a74d8(sp5C) == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02016c74(sp5C);
    if (var_r4 != 0) {
        func_ov099_02223af8(arg0);
        return;
    }
    func_020abcc4(sp54, arg0 + 0x60);
    func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov099_02228348));
    func_020b8bb8(sp54, sp4C);
    func_02002a58(sp4C);
    func_02016c74(sp54);
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov099_02228340));
    func_020ace18(arg0 + 0x60, sp44);
    func_02002a58(sp44);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov099_02228338));
    func_020a75c0(arg0 + 0x60, sp3C);
    func_02002a58(sp3C);
    func_020a6cf8(sp74, arg0 + 0x60);
    func_020a6cf8(sp68, arg0 + 0x1C);
    func_ov099_02223d50(sp34, sp74, sp68);
    func_02001970(sp30, 0xA000);
    func_ov099_02220d24(sp38, sp34, sp30);
    func_02001960(sp64, sp38);
    func_01fff558(sp24, arg0, *(PAIR8 *) (&data_ov099_02228330));
    func_02001968(sp2C, sp64);
    func_020a7600(arg0 + 0x1C, arg0 + 0x60, sp2C, sp24);
    func_02002a58(sp24);
    func_020abcc4(sp1C, arg0 + 0x60);
    temp_r4 = func_ov099_022245d8(arg0, sp1C);
    func_02016c74(sp1C);
    if (temp_r4 == 4) {
        func_ov099_02223af8(arg0);
        return;
    }
    func_020abcc4(sp14, arg0 + 0x60);
    func_020ac428(arg0 + 0x1C, sp14, temp_r4, 1, 1, 0, 1);
    func_02016c74(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov099_02228328));
    func_020ace08(arg0 + 0x1C, spC);
    func_02002a58(spC);
}
