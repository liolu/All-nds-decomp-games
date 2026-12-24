/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_020a8454(...);
void func_020a8444(...);
void func_020a80cc(...);
void func_020a3818(...);
void func_ov096_0222597c(...);
s32 func_020ada1c(...);
s32 func_020ac164(...);
void func_020ac070(...);
void func_020abffc(...);
void func_ov096_022257f0(...);
void func_ov096_02225a30(...);
void func_ov096_02225a58(...);
s32 func_020a74d8(...);
s32 func_ov096_02225a74(...);
void func_ov096_02225a7c(...);
void func_ov096_02225b34(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02218b24;
extern M2C_UNK data_ov096_022278c8;

void func_ov096_0222588c(s32 arg0) {
    s32 sp0[3];
    s32 var_r4;

    func_020af454(arg0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a80cc(&data_021ec7a8, 1);
    func_020a3818(sp0, &data_ov096_022278c8);
    func_ov096_0222597c(&data_ov000_02218b24, sp0, 0);
    if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, u8 *, 0x854) != 0)) {
        if (func_020ac164(&data_021ec67c, 6) > 0) {
            func_020ac070(&data_021ec67c, 6);
        }
        func_020abffc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x84C), M2C_FIELD(arg0, s32 *, 0x850), 1);
    }
    func_ov096_022257f0(arg0);
    func_ov096_02225a30(arg0);
    func_ov096_02225a58(arg0);
    if (func_020a74d8(arg0 + 0x944) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x944)))->v();
    }
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov096_02225a74(arg0 + 0x928, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov096_02225a74(arg0 + 0x928, var_r4);
                ((VC0 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_ov096_02225a7c(arg0 + 0x54);
    func_ov096_02225b34(arg0 + 0x958);
}
}
