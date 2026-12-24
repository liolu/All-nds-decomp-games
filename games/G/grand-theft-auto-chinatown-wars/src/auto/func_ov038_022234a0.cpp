/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abcc4(...);
void func_02001c44(...);
s32 func_020a74d8(...);
void func_020b4154(...);
void func_02001c54(...);
void func_020a2e2c(...);
void func_ov038_022230ac(...);
s32 func_020a1988(...);
void func_020a20dc(...);
void func_020a21a8(...);
void func_020b8618(...);
void func_020b4124(...);
s32 func_020b7774(...);
void func_020b884c(...);
s32 func_ov038_022210f4(...);
void func_02002008(...);
void func_02001c34(...);
void func_020aaaac(...);
s32 func_ov038_02220d48(...);
void func_ov038_02220ed8(...);
void func_02001ff8(...);
void func_01ff91c0(...);
void func_020a1b58(...);
s32 func_ov038_02223398(...);
s32 func_ov038_022214f8(...);
void func_020ad8fc(...);
void func_020b4630(...);
s32 func_020b3e6c(...);
void func_020a83d0(...);
void func_020c1528(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
s32 func_ov038_02224b9c(...);
s32 func_020b3cb8(...);
s32 func_ov038_0222381c(...);
void func_020b3ca0(...);
void func_ov038_022230d8(...);
void func_ov038_022232d4(...);
void func_ov038_0222212c(...);
void func_ov038_02223820(...);
void func_02016c74(...);
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov038_02227560;
extern M2C_UNK data_ov038_02227730;
extern M2C_UNK data_ov038_02227750;
extern M2C_UNK data_ov038_022277d8;

void func_ov038_022234a0(s8 *arg0) {
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp44[2];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s8 var_r1;

    func_020abcc4(sp44, &data_021ec67c);
    func_02001c44(spC4);
    if (func_020a74d8(sp44) != 0) {
        func_020b4154(sp94, sp44);
        func_02001c54(spC4, sp94);
    }
    func_020a2e2c(0, 0);
    func_ov038_022230ac(arg0 + 0x5A8);
    func_020a20dc(func_020a1988(0), 0);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    if (func_020a74d8(sp44) != 0) {
        func_020b8618(sp44, 0);
        func_020b4124(sp44, spC4);
        temp_r0 = (s32) (func_020b7774(0, 0x64));
        if (temp_r0 < 0x21) {
            func_020b884c(sp44, 0, 0x1E);
        } else if (temp_r0 < 0x42) {
            func_020b884c(sp44, 1, 0x1E);
        } else {
            func_020b884c(sp44, 2, 0x1E);
        }
    }
    func_02001c44(spB8);
    func_02001c44(spAC);
    func_02002008(sp34, func_ov038_022210f4(arg0 + 0x464));
    func_02002008(sp38, 0);
    func_02002008(sp3C, -5);
    func_02002008(sp40, 0);
    func_02001c34(sp88, sp40, sp3C, sp38);
    func_020aaaac(sp88, sp34, spB8);
    func_02002008(sp24, func_ov038_022210f4(arg0 + 0x464));
    func_02002008(sp28, 0x19);
    func_02002008(sp2C, -6);
    func_02002008(sp30, 0);
    func_02001c34(sp7C, sp30, sp2C, sp28);
    func_020aaaac(sp7C, sp24, spAC);
    func_ov038_02220ed8(spA0, arg0 + 0x464, func_ov038_02220d48(arg0 + 0x464) - 1);
    func_02001ff8(sp4C, spA0);
    func_02001ff8(sp64, spA0);
    temp_r4 = (s32) (func_020a1988(0));
    func_01ff91c0(sp70, sp64, spAC);
    func_01ff91c0(sp58, sp4C, spB8);
    func_020a1b58(temp_r4, sp70, sp58, 0, 0);
    var_r4 = (s32) (0);
    if (func_ov038_022214f8(func_ov038_02223398(arg0 + 0x1C)) == 0) {
        var_r4 = (s32) (0x12C);
    } else if (func_ov038_022214f8(func_ov038_02223398(arg0 + 0x1C)) == 1) {
        var_r4 = (s32) (0xC8);
    } else if (func_ov038_022214f8(func_ov038_02223398(arg0 + 0x1C)) == 2) {
        var_r4 = (s32) (0x64);
    }
    func_020ad8fc(&data_021ec67c, var_r4);
    func_020b4630(&data_021ebfe1, var_r4);
    if (func_ov038_022214f8(func_ov038_02223398(arg0 + 0x1C)) == 0) {
        var_r4_2 = (s32) (3);
    } else if (func_ov038_022214f8(func_ov038_02223398(arg0 + 0x1C)) == 1) {
        var_r4_2 = (s32) (2);
    } else if (func_ov038_022214f8(func_ov038_02223398(arg0 + 0x1C)) == 2) {
        var_r4_2 = (s32) (1);
    } else {
        var_r4_2 = (s32) (0);
    }
    var_r6 = (s32) (0);
    if (var_r4_2 > func_020b3e6c(&data_021ebff0, M2C_FIELD(arg0, s32 *, 0x53C))) {
        func_020a83d0(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x53C), var_r4_2);
        func_020c1528(&data_021ebfe9);
        var_r6 = (s32) (1);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov038_02227750));
        func_020b61e8(&data_021ebfe2, 0xD2, sp1C);
        func_02002a58(sp1C);
    } else {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov038_02227730));
        func_020b61e8(&data_021ebfe2, 0x3C, sp14);
        func_02002a58(sp14);
    }
    M2C_FIELD(arg0, s32 *, 0x5F0) =
        (s32) (func_020b3cb8(&data_021ebff0, func_ov038_02224b9c(arg0, M2C_FIELD(arg0, s32 *, 0x53C))));
    if ((M2C_FIELD(arg0, s32 *, 0x5F0) == 0) ||
        ((s32) M2C_FIELD(arg0, s32 *, 0x5F0) > func_ov038_0222381c(func_ov038_02223398(arg0 + 0x1C)))) {
        temp_r4_2 = (s32) (func_ov038_02224b9c(arg0, M2C_FIELD(arg0, s32 *, 0x53C)));
        func_020b3ca0(&data_021ebff0, temp_r4_2, func_ov038_0222381c(func_ov038_02223398(arg0 + 0x1C)));
        M2C_FIELD(arg0, u8 *, 0x5E8) = (u8) (1U);
    } else {
        M2C_FIELD(arg0, u8 *, 0x5E8) = (u8) (0U);
    }
    if ((var_r6 != 0) || (M2C_FIELD(arg0, u8 *, 0x5E8) != 0)) {
        var_r1 = (s8) (1);
    } else {
        var_r1 = (s8) (0);
    }
    M2C_FIELD(arg0, s8 *, 0x5EB) = (s8) (var_r1);
    func_ov038_022230d8(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x5EA) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x5E9) = (s8) (0);
    func_ov038_022232d4(arg0);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov038_02227560));
    func_ov038_0222212c(arg0, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov038_022277d8));
    func_ov038_02223820(arg0 + 0x464, sp4);
    func_02002a58(sp4);
    func_02016c74(sp44);
}
}
