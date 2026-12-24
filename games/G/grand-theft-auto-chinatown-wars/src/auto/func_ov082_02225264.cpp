/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a7298(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020abdb8(...);
s32 func_020ad9e8(...);
void func_020ad988(...);
void func_02001970(...);
void func_02001c34(...);
s32 func_020a1988(...);
void func_020a6e68(...);
void func_020a1b58(...);
void func_02002008(...);
void func_020a173c(...);
s32 func_020a74d8(...);
void func_020a6b2c(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_01ff91c0(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a6ff0(...);
void func_020a72ac(...);
void func_020bd22c(...);
void func_020a68dc(...);
void func_02016cf4(...);
void func_020a719c(...);
void func_020a6fc0(...);
void func_020a7004(...);
void func_020a6f74(...);
s32 func_ov082_022235dc(...);
void func_ov082_02223fbc(...);
void func_020a82b4(...);
void func_020ae218(...);
void func_020a8364(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov082_02227cf4;
extern M2C_UNK data_ov082_02227dd8;
extern M2C_UNK data_ov082_02228480;

void func_ov082_02225264(s8 *arg0) {
    s32 spE8[3];
    s32 spDC[3];
    s32 spD0[3];
    s32 spC4[3];
    s32 spB8[3];
    s32 spAC[3];
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 temp_r4;
    s32 var_r6;
    s32 var_r4;
    s32 var_r4_2;

    func_020a7298(&data_021ec67c, 0);
    func_020a3818(spE8, &data_ov082_02227dd8);
    func_020abd84(&data_021ec67c, spE8, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    M2C_FIELD(arg0, s32 *, 0x85C) = (s32) (func_020ad9e8(&data_021ec67c));
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_02001970(sp60, 0x12D0);
    func_02001970(sp5C, -0x1D287);
    func_02001970(sp58, -0x30876);
    func_02001c34(spB8, sp60, sp5C, sp58);
    func_02001970(sp6C, 0xB666);
    func_02001970(sp68, 0x566E);
    func_02001970(sp64, 0x1CB4B);
    func_02001c34(spD0, sp6C, sp68, sp64);
    temp_r4 = (s32) (func_020a1988(0));
    func_020a6e68(spDC, arg0 + 0x870, spD0);
    func_020a6e68(spC4, arg0 + 0x870, spB8);
    func_020a1b58(temp_r4, spDC, spC4, 0, 0);
    func_02002008(sp4C, 0);
    func_02002008(sp50, 0xA);
    func_02002008(sp54, 0xA);
    func_02001c34(spA0, sp54, sp50, sp4C);
    func_020a3818(spAC, &data_ov082_02227cf4);
    func_020a173c(arg0 + 0x8B8, spAC, spA0);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(arg0 + 0x860) != 0) {
        func_020a6b2c(sp40, arg0 + 0x860);
        var_r6 = (s32) (1);
        func_02001970(sp48, 0x1000);
        if (func_020aa5f0(arg0 + 0x8B8, sp40, sp48) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_020a6bcc(sp40);
    }
    if (var_r4 != 0) {
        func_02002008(sp34, 0);
        func_02002008(sp38, -4);
        func_02002008(sp3C, 0);
        func_02001c34(sp7C, sp3C, sp38, sp34);
        func_020a3818(sp88, &data_ov082_02227cf4);
        func_01ff91c0(sp94, sp88, sp7C);
        func_020a6d30(arg0 + 0x860, sp94, 0, 0);
        func_020b40d4(arg0 + 0x860, 0x10E);
    }
    ((VC0 *) (((s8 *) arg0 + 0x8B8)))->v();
    if (func_020a74d8(arg0 + 0x878) != 0) {
        func_020a6ff0(arg0 + 0x878);
        func_020a72ac(arg0 + 0x878, 0);
    }
    func_020bd22c(sp2C, &data_021ebfe9, 0x11, 0);
    func_020a68dc(arg0 + 0x878, sp2C);
    func_02016cf4(sp2C);
    func_020a719c(arg0 + 0x878, 1);
    func_020b40d4(arg0 + 0x878, 0x5A);
    func_020a6b2c(sp24, arg0 + 0x870);
    func_02001970(sp20, 0);
    func_02001970(sp1C, 0);
    func_02001970(sp18, 0xA000);
    func_02001c34(sp70, sp20, sp1C, sp18);
    func_020a6fc0(arg0 + 0x878, sp24, sp70, 2);
    func_020a6bcc(sp24);
    func_020a7004(arg0 + 0x878, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a6f74(arg0 + 0x878, 0);
    var_r4_2 = (s32) (0);
    do {
        func_ov082_02223fbc(func_ov082_022235dc(arg0 + 0x400, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 4);
    func_020a82b4(&data_021ec7a8);
    func_020ae218(&data_021ec67c);
    func_020a8364(&data_021ec7a8, 0x4CB, 0, 0x3B9AC9FF, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov082_02228480));
}
}
