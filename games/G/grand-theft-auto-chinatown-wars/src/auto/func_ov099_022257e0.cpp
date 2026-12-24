/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a74d8(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a6f74(...);
void func_020a75ac(...);
void func_020b7848(...);
s32 func_ov099_02225afc(...);
void func_ov099_02225194(...);
void func_01fff558(...);
void func_ov099_02225bb0(...);
void func_02002a58(...);
void func_ov099_0222482c(...);
void func_020abffc(...);
void func_02016c68(...);
void func_020abf64(...);
void func_020ac300(...);
void func_020ace88(...);
void func_020ac32c(...);
void func_ov099_02225bbc(...);
void func_ov099_02225ce8(...);
s32 func_ov099_02224ad0(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
s32 func_ov099_02225168(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov099_022280a0;
extern M2C_UNK data_ov099_022280a8;
extern M2C_UNK data_ov099_02228258;

s32 func_ov099_022257e0(s8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spB8[3];
    s32 spAC[3];
    s32 spA4[2];
    s32 sp9C[2];
    s32 sp94[2];
    s32 sp8C[2];
    s32 sp84[2];
    s32 sp7C[2];
    s32 sp74[2];
    s32 sp6C[2];
    s32 sp64[2];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp4C[2];
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;
    s32 var_r5;

    func_020bcfa0(spA4, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x94, spA4);
    func_02016c74(spA4);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (arg4);
    if (func_020a74d8(arg0 + 0x94) == 0) {
        return (s32) (0);
    }
    func_020a6d30(arg0 + 0x94, arg2, 0, 0);
    func_020b40d4(arg0 + 0x94, arg3);
    func_020a6f74(arg0 + 0x94, 1);
    func_020a75ac(arg0 + 0x94, 0);
    func_020b7848(sp9C, arg0 + 0x94);
    if (func_ov099_02225afc(arg0 + 0x38, 0xF, sp9C, 0) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp9C);
    if (var_r5 != 0) {
        func_ov099_02225194(arg0);
        return (s32) (0);
    }
    func_01fff558(sp94, arg0, *(PAIR8 *) (&data_ov099_02228258));
    func_ov099_02225bb0(arg0 + 0x38, sp94);
    func_02002a58(sp94);
    func_ov099_0222482c(sp8C, arg0 + 0x38);
    func_020abffc(sp8C, 5, -1, 0);
    func_02016c68(sp8C);
    func_ov099_0222482c(sp84, arg0 + 0x38);
    func_020abf64(sp84, 1);
    func_02016c68(sp84);
    func_ov099_0222482c(sp7C, arg0 + 0x38);
    func_020ac300(sp7C, 0);
    func_02016c68(sp7C);
    func_ov099_0222482c(sp74, arg0 + 0x38);
    func_020ace88(sp74, 0xD);
    func_02016c68(sp74);
    func_ov099_0222482c(sp6C, arg0 + 0x38);
    func_020ac32c(sp6C, 1, 0);
    func_02016c68(sp6C);
    func_ov099_0222482c(sp64, arg0 + 0x38);
    func_020a75ac(sp64, 0);
    func_02016c68(sp64);
    func_ov099_0222482c(sp5C, arg0 + 0x38);
    func_ov099_02225bbc(sp5C, 8);
    func_02016c68(sp5C);
    func_ov099_02225ce8(arg0 + 0x1C);
    func_020b7848(sp54, arg0 + 0x94);
    temp_r5 = (s32) (func_ov099_02225afc(arg0 + 0x74, 0xF, sp54, 1));
    func_02016c74(sp54);
    if (temp_r5 != 0) {
        func_01fff558(sp4C, arg0, *(PAIR8 *) (&data_ov099_022280a8));
        func_ov099_02225bb0(arg0 + 0x74, sp4C);
        func_02002a58(sp4C);
        func_ov099_0222482c(sp44, arg0 + 0x74);
        func_020abffc(sp44, 8, -1, 0);
        func_02016c68(sp44);
        func_ov099_0222482c(sp3C, arg0 + 0x74);
        func_020abf64(sp3C, 1);
        func_02016c68(sp3C);
        func_ov099_0222482c(sp34, arg0 + 0x74);
        func_020ac300(sp34, 0);
        func_02016c68(sp34);
        func_ov099_0222482c(sp2C, arg0 + 0x74);
        func_020ace88(sp2C, 0xD);
        func_02016c68(sp2C);
        func_ov099_0222482c(sp24, arg0 + 0x74);
        func_020ac32c(sp24, 1, 0);
        func_02016c68(sp24);
        func_ov099_0222482c(sp1C, arg0 + 0x74);
        func_020a75ac(sp1C, 0);
        func_02016c68(sp1C);
        func_ov099_0222482c(sp14, arg0 + 0x74);
        func_ov099_02225bbc(sp14, 8);
        func_02016c68(sp14);
        func_ov099_02225ce8(arg0 + 0x58);
    }
    M2C_FIELD(arg0, s8 *, 0xA8) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xD0) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xC0) = (s8) ((s8) func_ov099_02224ad0());
    func_020a6b2c(spC, arg0 + 0x94);
    func_020a7e60(spB8, &data_021ec7a8, spC, 4, 1);
    func_020aa8d0(arg0 + 0x9C, spB8);
    func_020aa800(spB8);
    func_020a6bcc(spC);
    func_020aa758(spAC, arg0 + 0x9C);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, spAC, 5, 1, sp8, 0);
    func_020aa800(spAC);
    M2C_FIELD(arg0, s32 *, 0xBC) = (s32) (func_ov099_02225168(arg0));
    func_020af480(arg0, *(PAIR8 *) (&data_ov099_022280a0));
    return (s32) (1);
}
}
