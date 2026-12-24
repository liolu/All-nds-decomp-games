/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
s32 func_020b7774(...);
void func_02002008(...);
void func_ov073_02227aa0(...);
void func_ov073_02227ab0(...);
void func_02001c34(...);
void func_ov073_022236f4(...);
void func_020a6cf8(...);
void func_01ff91c0(...);
void func_02001c54(...);
void func_02001ff8(...);
void func_020bd448(...);
void func_020ad684(...);
void func_020a4e24(...);
s32 func_020ad9e8(...);
s32 func_ov073_02227ad4(...);
void func_020ad988(...);
void func_020abc14(...);
void func_ov073_0222e0a8(...);
void func_02016c68(...);
void func_ov073_02227bd4(...);
void func_02016c80(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov073_02227984(s8 *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x42) != 0)) {
        temp_r5 = (s32) (func_020b7774(0, 0x10000));
        func_02002008(sp1C, 0);
        func_ov073_02227aa0(sp24, temp_r5);
        func_ov073_02227ab0(sp20, temp_r5);
        func_02001c34(sp58, sp24, sp20, sp1C);
        func_ov073_022236f4(sp40, sp58, 3);
        func_020a6cf8(sp34, arg0 + 0x1C);
        func_01ff91c0(sp4C, sp40, sp34);
        func_02001c54(sp58, sp4C);
        func_02001ff8(sp28, sp58);
        func_020bd448(sp14, &data_021ebfe9, 2, sp28, 0, -1, 0);
        func_020ad684(arg0 + 0x44, sp14);
        func_020a4e24(sp14);
        ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
    }
    temp_r5_2 = (s32) (func_020ad9e8(&data_021ec67c));
    if (func_ov073_02227ad4(arg0) == 1) {
        if (temp_r5_2 < 1) {
            func_020ad988(&data_021ec67c, temp_r5_2 + 1, 0, 1, 1);
        }
    } else if ((func_ov073_02227ad4(arg0) == 2) && (temp_r5_2 < 2)) {
        func_020ad988(&data_021ec67c, temp_r5_2 + 1, 0, 1, 1);
    }
    func_020abc14(spC, arg0 + 0x1C);
    func_ov073_0222e0a8(spC);
    func_02016c68(spC);
    func_ov073_02227bd4(arg0);
    func_02016c80(arg0 + 0x38);
}
}
