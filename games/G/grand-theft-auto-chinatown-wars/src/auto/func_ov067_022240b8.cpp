/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad988(...);
void func_020ad9d0(...);
void func_020a3818(...);
void func_020bd448(...);
void func_020ad684(...);
void func_020a4e24(...);
void func_020a24a4(...);
void func_ov067_02224484(...);
void func_020a1650(...);
s32 func_ov067_0222295c(...);
void func_ov067_02224760(...);
s32 func_020a17c8(...);
void func_ov067_02222950(...);
void func_020b400c(...);
void func_020a25b4(...);
void func_020a2660(...);
void func_02016c68(...);
s32 func_ov067_02222900(...);
void func_ov067_02224820(...);
void func_ov067_022228f4(...);
void func_ov067_022248e4(...);
void func_ov067_0222495c(...);
void func_ov067_02224a10(...);
void func_ov067_0222288c(...);
void func_ov067_02224ad0(...);
void func_ov067_02222838(...);
void func_ov067_02224aec(...);
void func_ov067_02224af8(...);
s32 func_020a74d8(...);
void func_020ad9fc(...);
s32 func_020aa570(...);
void func_020a80cc(...);
void func_ov067_02224afc(...);
void func_ov067_02224b44(...);
void func_ov067_02224ba4(...);
void func_ov067_02224bfc(...);
void func_ov067_02223e4c(...);
void func_020a26bc(...);
void func_020a2a74(...);
void func_ov067_02222e50(...);
void func_020a854c(...);
void func_020a8364(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov067_02226464;
extern M2C_UNK data_ov067_02226470;
extern M2C_UNK data_ov067_0222647c;
extern M2C_UNK data_ov067_02226488;
extern M2C_UNK data_ov067_02226620;
extern M2C_UNK data_ov067_0222662c;
extern s32 data_ov067_02226658;
extern s32 data_ov067_0222669c;
extern M2C_UNK data_ov067_0222677c;
extern M2C_UNK data_ov067_022267b8;
extern M2C_UNK data_ov067_02226a68;

void func_ov067_022240b8(s32 arg0) {
    s32 spE4[3];
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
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
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10;
    M2C_UNK *var_r7;
    M2C_UNK *var_r7_2;
    s32 *var_r6;
    s32 *var_r6_2;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;

    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ad9d0(&data_021ec67c, 0);
    func_020a3818(spE4, &data_ov067_02226620);
    func_020bd448(sp7C, &data_021ebfe9, 0xF, spE4, 0x3C, -1, 0);
    func_020ad684(arg0 + 0x990, sp7C);
    func_020a4e24(sp7C);
    func_020a3818(spD8, &data_ov067_02226470);
    func_020bd448(sp74, &data_021ebfe9, 2, spD8, 0, -1, 0);
    func_020ad684(arg0 + 0x998, sp74);
    func_020a4e24(sp74);
    func_020a24a4(arg0 + 0x6D0);
    func_020a24a4(arg0 + 0x6CC);
    func_ov067_02224484(arg0);
    sp10   = (s32) (arg0);
    var_r7 = (M2C_UNK *) (&data_ov067_022267b8);
    var_r6 = (s32 *) (&data_ov067_0222669c);
    var_r4 = (s32) (0);
    sp10   = (s32) (arg0 + 0x1C);
    do {
        if (var_r4 < 3) {
            func_020a1650(sp6C, arg0 + 0x69C);
            func_020a3818(spCC, var_r7);
            func_ov067_02224760(func_ov067_0222295c(sp10, var_r4), spCC, *var_r6, 0xD, sp6C);
            func_020a17c8(sp6C);
        } else {
            func_020a1650(sp64, arg0 + 0x69C);
            func_020a3818(spC0, var_r7);
            func_ov067_02224760(func_ov067_0222295c(sp10, var_r4), spC0, *var_r6, 8, sp64);
            func_020a17c8(sp64);
        }
        func_ov067_02222950(sp5C, func_ov067_0222295c(sp10, var_r4));
        func_020b400c(sp54, sp5C);
        func_020a25b4(arg0 + 0x6D0, sp54);
        func_020a2660(sp54);
        func_02016c68(sp5C);
        var_r4 += 1;
        var_r7 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r7 + 0xC));
        var_r6 = (s32 *) ((s32 *) ((s8 *) var_r6 + 4));
    } while (var_r4 < 8);
    var_r7_2 = (M2C_UNK *) (&data_ov067_0222677c);
    var_r6_2 = (s32 *) (&data_ov067_02226658);
    var_r4_2 = (s32) (0);
    do {
        func_020a1650(sp4C, arg0 + 0x69C);
        func_020a3818(spB4, var_r7_2);
        func_ov067_02224820(func_ov067_02222900(arg0 + 0x3C4, var_r4_2), spB4, *var_r6_2, 5, sp4C, var_r4_2);
        func_020a17c8(sp4C);
        func_ov067_022228f4(sp44, func_ov067_02222900(arg0 + 0x3C4, var_r4_2));
        func_020b400c(sp3C, sp44);
        func_020a25b4(arg0 + 0x6CC, sp3C);
        func_020a2660(sp3C);
        func_02016c68(sp44);
        var_r4_2 += 1;
        var_r7_2 = (M2C_UNK *) ((M2C_UNK *) ((s8 *) var_r7_2 + 0xC));
        var_r6_2 = (s32 *) ((s32 *) ((s8 *) var_r6_2 + 4));
    } while (var_r4_2 < 5);
    func_ov067_022248e4(arg0);
    func_020a3818(spA8, &data_ov067_02226488);
    func_ov067_0222495c(arg0 + 0x768, spA8, 0xB4);
    func_020a3818(sp9C, &data_ov067_0222647c);
    func_ov067_02224a10(arg0 + 0x7AC, sp9C, 0);
    func_ov067_0222288c(sp34, arg0 + 0x7AC);
    func_ov067_02224ad0(arg0 + 0x768, sp34);
    func_02016c68(sp34);
    func_ov067_02222838(sp2C, arg0 + 0x768);
    func_ov067_02224aec(arg0 + 0x7AC, sp2C);
    func_02016c68(sp2C);
    func_020b400c(sp24, &data_021ec67c);
    func_020a25b4(arg0 + 0x6CC, sp24);
    func_020a2660(sp24);
    func_ov067_02224af8(&data_ov000_02217e78, 0);
    if (func_020a74d8(arg0 + 0x9B0) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x9B0)))->v();
    }
    func_020ad9fc(&data_021ec67c, 0xF);
    if (func_020aa570(arg0 + 0x95C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x95C)))->v();
    }
    func_020a80cc(&data_021ec7a8, 1);
    var_r4_3 = (s32) (0);
    do {
        func_ov067_02224afc(func_ov067_0222295c(arg0 + 0x1C, var_r4_3));
        var_r4_3 += 1;
    } while (var_r4_3 < 8);
    var_r4_4 = (s32) (0);
    do {
        func_ov067_02224b44(func_ov067_02222900(arg0 + 0x3C4, var_r4_4));
        var_r4_4 += 1;
    } while (var_r4_4 < 5);
    func_ov067_0222288c(sp1C, arg0 + 0x7AC);
    temp_r4 = (s32) (func_020a74d8(sp1C));
    func_02016c68(sp1C);
    if (temp_r4 != 0) {
        func_ov067_02224ba4(arg0 + 0x7AC);
    }
    func_ov067_02224bfc(arg0);
    func_ov067_02223e4c(sp18, arg0 + 0x6D0);
    func_020a26bc(arg0 + 0x6CC, sp18, 0x10100000);
    func_020a2a74(sp18);
    func_ov067_02223e4c(sp14, arg0 + 0x6CC);
    func_020a26bc(arg0 + 0x6D0, sp14, 0x100000);
    func_020a2a74(sp14);
    func_020a3818(sp84, &data_ov067_0222662c);
    func_020a3818(sp90, &data_ov067_02226464);
    func_ov067_02222e50(arg0 + 0x6BC, sp90, sp84);
    func_020a854c(&data_021ec7a8, 0x4C2, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x6C8) = (s8) (1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a68));
}
}
