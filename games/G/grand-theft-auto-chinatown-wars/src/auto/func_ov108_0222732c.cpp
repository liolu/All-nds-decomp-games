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
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ac030(...);
void func_020ac070(...);
void func_020ad9d0(...);
void func_020a3818(...);
void func_020abe24(...);
void func_020abdb8(...);
void func_020a7004(...);
void func_020abffc(...);
void func_ov108_02226b0c(...);
void func_ov108_02226b14(...);
void func_ov108_02226e8c(...);
s32 func_020a74d8(...);
void func_ov108_02227024(...);
void func_ov108_022247ac(...);
void func_020a1684(...);
void func_020a17e8(...);
s32 func_ov108_02226a70(...);
void func_ov108_02226a64(...);
void func_02016c74(...);
void func_020b8bfc(...);
void func_020b410c(...);
void func_ov108_02226a78(...);
s32 func_ov108_02226a94(...);
s32 func_ov108_02226aa8(...);
void func_ov108_02226a9c(...);
void func_02016cf4(...);
void func_ov108_02226ab0(...);
void func_020b44e8(...);
s32 func_020a1988(...);
void func_020a239c(...);
void func_020a3b24(...);
void func_01fff558(...);
void func_020b61e8(...);
void func_02002a58(...);
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222d220;
extern M2C_UNK data_ov108_0222d22c;
extern M2C_UNK data_ov108_0222d244;
extern M2C_UNK data_ov108_0222da68;

void func_ov108_0222732c(s8 *arg0) {
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 temp_r1;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020ac030(&data_021ec67c, 0);
    func_020ac070(&data_021ec67c, 7);
    M2C_FIELD(arg0, s8 *, 0x3180) = (s8) (0);
    func_020ad9d0(&data_021ec67c, 7);
    func_020a3818(sp60, &data_ov108_0222d244);
    func_020abe24(&data_021ec67c, sp60, 1, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0x3178));
    if (temp_r1 != 0x1D) {
        func_020abffc(&data_021ec67c, temp_r1, M2C_FIELD(arg0, s32 *, 0x317C), 1);
    }
    func_ov108_02226b0c(arg0 + 0x2C);
    func_ov108_02226b14(arg0 + 0x2C);
    func_ov108_02226e8c(arg0 + 0x2C);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_ov108_02227024(arg0);
    func_020a3818(sp48, &data_ov108_0222d22c);
    func_020a3818(sp54, &data_ov108_0222d220);
    func_ov108_022247ac(arg0 + 0x31CC, sp54, sp48);
    func_020a1684(arg0 + 0x31CC, 1);
    func_020a17e8(arg0 + 0x31CC, 1, 1, 0, 0, 0);
    ((VC1 *) (((s8 *) arg0 + 0x31CC)))->v();
    var_r4 = (s32) (0);
    do {
        func_ov108_02226a64(sp40, func_ov108_02226a70(arg0 + 0x380, var_r4));
        temp_r7 = (s32) (func_020a74d8(sp40));
        func_02016c74(sp40);
        if (temp_r7 != 0) {
            func_ov108_02226a64(sp38, func_ov108_02226a70(arg0 + 0x380, var_r4));
            func_020b8bfc(sp38, 0x64);
            func_02016c74(sp38);
            func_ov108_02226a64(sp30, func_ov108_02226a70(arg0 + 0x380, var_r4));
            func_020a7004(sp30, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_02016c74(sp30);
            func_ov108_02226a64(sp28, func_ov108_02226a70(arg0 + 0x380, var_r4));
            func_020b410c(sp28, 0);
            func_02016c74(sp28);
            func_ov108_02226a78(func_ov108_02226a70(arg0 + 0x380, var_r4));
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = (s32) (0);
    do {
        if (func_020a74d8(func_ov108_02226a94(arg0 + 0x4B0, var_r4_2)) != 0) {
            func_020a7004(func_ov108_02226a94(arg0 + 0x4B0, var_r4_2), 0, 0, 0, 0, 0, 0, 0, 0, 0);
            func_020b410c(func_ov108_02226a94(arg0 + 0x4B0, var_r4_2), 0);
            {
                s32 *obj = (s32 *) func_ov108_02226a94(arg0 + 0x4B0, var_r4_2);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    var_r4_3 = (s32) (0);
    do {
        func_ov108_02226a9c(sp20, func_ov108_02226aa8(arg0 + 0x108, var_r4_3));
        temp_r6 = (s32) (func_020a74d8(sp20));
        func_02016cf4(sp20);
        if (temp_r6 != 0) {
            func_ov108_02226ab0(func_ov108_02226aa8(arg0 + 0x108, var_r4_3));
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 0xA);
    func_020b44e8(&data_021ebfe8, 0);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(1, 1);
    func_020a239c(func_020a1988(0), 0);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov108_0222da68));
    func_020b61e8(&data_021ebfe2, 5, sp18);
    func_02002a58(sp18);
}
}
