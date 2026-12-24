/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020b44e8(...);
void func_ov108_02227024(...);
s32 func_ov108_02225bb0(...);
s32 func_020aa570(...);
void func_020a3818(...);
void func_ov108_022247ac(...);
void func_020a17e8(...);
s32 func_ov108_02226a70(...);
void func_ov108_02226a64(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020b8bfc(...);
void func_020a7004(...);
void func_020b410c(...);
void func_ov108_02226a78(...);
s32 func_ov108_02226a94(...);
s32 func_ov108_02226aa8(...);
void func_ov108_02226a9c(...);
void func_02016cf4(...);
void func_ov108_02226ab0(...);
void func_020ad6bc(...);
void func_ov108_02226acc(...);
void func_ov108_02226b0c(...);
void func_ov108_02226b14(...);
void func_ov108_02226b30(...);
void func_020ac030(...);
void func_020ac070(...);
void func_020be378(...);
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d220;
extern M2C_UNK data_ov108_0222d22c;

void func_ov108_02226808(s32 arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;

    func_020af454(arg0);
    func_020b44e8(&data_021ebfe8, 0);
    func_ov108_02227024(arg0);
    var_r4 = (s32) (0);
    do {
        if (func_020aa570(func_ov108_02225bb0(arg0 + 0x31DC, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov108_02225bb0(arg0 + 0x31DC, var_r4);
                ((VC3 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_020a3818(sp40, &data_ov108_0222d22c);
    func_020a3818(sp4C, &data_ov108_0222d220);
    func_ov108_022247ac(arg0 + 0x31CC, sp4C, sp40);
    func_020a17e8(arg0 + 0x31CC, 1, 1, 0, 0, 0);
    var_r4_2 = (s32) (0);
    do {
        func_ov108_02226a64(sp38, func_ov108_02226a70(arg0 + 0x380, var_r4_2));
        temp_r7 = (s32) (func_020a74d8(sp38));
        func_02016c74(sp38);
        if (temp_r7 != 0) {
            func_ov108_02226a64(sp30, func_ov108_02226a70(arg0 + 0x380, var_r4_2));
            func_020b8bfc(sp30, 0x64);
            func_02016c74(sp30);
            func_ov108_02226a64(sp28, func_ov108_02226a70(arg0 + 0x380, var_r4_2));
            func_020a7004(sp28, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_02016c74(sp28);
            func_ov108_02226a64(sp20, func_ov108_02226a70(arg0 + 0x380, var_r4_2));
            func_020b410c(sp20, 0);
            func_02016c74(sp20);
            func_ov108_02226a78(func_ov108_02226a70(arg0 + 0x380, var_r4_2));
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    var_r4_3 = (s32) (0);
    do {
        if (func_020a74d8(func_ov108_02226a94(arg0 + 0x4B0, var_r4_3)) != 0) {
            func_020a7004(func_ov108_02226a94(arg0 + 0x4B0, var_r4_3), 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_020b410c(func_ov108_02226a94(arg0 + 0x4B0, var_r4_3), 0);
            {
                s32 *obj = (s32 *) func_ov108_02226a94(arg0 + 0x4B0, var_r4_3);
                ((VC2 *) (obj))->v();
            }
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    var_r4_4 = (s32) (0);
    do {
        func_ov108_02226a9c(sp18, func_ov108_02226aa8(arg0 + 0x108, var_r4_4));
        temp_r6 = (s32) (func_020a74d8(sp18));
        func_02016cf4(sp18);
        if (temp_r6 != 0) {
            func_ov108_02226ab0(func_ov108_02226aa8(arg0 + 0x108, var_r4_4));
        }
        var_r4_4 += 1;
    } while (var_r4_4 < 0xA);
    if (func_020a74d8(arg0 + 0x3164) != 0) {
        if (func_020aa570(arg0 + 0x316C) != 0) {
            ((VC1 *) (((s8 *) arg0 + 0x316C)))->v();
        }
        func_020ad6bc(arg0 + 0x3164);
    }
    func_ov108_02226acc(arg0 + 0xD0);
    func_ov108_02226b0c(arg0 + 0x2C);
    func_ov108_02226b14(arg0 + 0x2C);
    func_ov108_02226b30(arg0 + 0x2C);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x3180) == 1) {
        func_020ac030(&data_021ec67c, 0);
        func_020ac070(&data_021ec67c, 7);
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
}
