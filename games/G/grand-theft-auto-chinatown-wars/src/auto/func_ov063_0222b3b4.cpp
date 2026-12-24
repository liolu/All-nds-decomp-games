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
void func_020a5114(...);
void func_020a8454(...);
void func_020a8444(...);
s32 func_020aa570(...);
s32 func_020a1988(...);
void func_020a23b8(...);
void func_ov063_02224054(...);
void func_020a80cc(...);
void func_ov063_0222657c(...);
void func_ov063_02225da4(...);
s32 func_020a74d8(...);
void func_ov063_022291b0(...);
void func_ov063_0222b5d8(...);
void func_ov063_0222b60c(...);
void func_ov063_0222b640(...);
void func_ov063_02223a90(...);
void func_ov063_02229338(...);
s32 func_020a6f30(...);
void func_02016c74(...);
void func_020a7004(...);
void func_020b8bfc(...);
void func_020a723c(...);
void func_ov063_0222a8d8(...);
void func_020aeedc(...);
void func_020ad988(...);
void func_020adabc(...);
void func_020ad8b4(...);
void func_020a719c(...);
void func_020ac030(...);
void func_020bf9dc(...);
void func_020bf1f8(...);
void func_020bfa7c(...);
void func_020bf1e4(...);
void func_020bf1c0(...);
extern M2C_UNK data_021ebfe4;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov063_0222b3b4(s8 *arg0) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 var_r6;
    s32 var_r4;

    func_020a5114(&data_021ebfe4);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    if (func_020aa570(arg0 + 0x228) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x228)))->v();
    }
    func_020a23b8(func_020a1988(0), 1, 0, 0, 1);
    func_ov063_02224054(arg0 + 0x15C0);
    func_020a80cc(&data_021ec7a8, 1);
    func_ov063_0222657c(arg0 + 0x3A4);
    func_ov063_02225da4(arg0 + 0x4C0);
    if (func_020a74d8(arg0 + 0x1670) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1670)))->v();
    }
    if (func_020a74d8(arg0 + 0x1678) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1678)))->v();
    }
    func_ov063_022291b0(arg0 + 0x2B8, 0);
    func_ov063_0222b5d8(arg0 + 0x500);
    func_ov063_0222b60c(arg0 + 0xA98);
    func_ov063_0222b640(arg0 + 0xCC8);
    func_ov063_02223a90(arg0 + 0x11D0);
    func_ov063_02229338(sp38, arg0 + 0x378);
    var_r6 = (s32) (0);
    var_r4 = (s32) (0);
    if (func_020a74d8(sp38) != 0) {
        func_ov063_02229338(sp30, arg0 + 0x378);
        var_r6 = (s32) (1);
        if (func_020a6f30(sp30) != 0) {
            var_r4 = (s32) (1);
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp30);
    }
    func_02016c74(sp38);
    if (var_r4 != 0) {
        func_ov063_02229338(sp28, arg0 + 0x378);
        func_020a7004(sp28, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_02016c74(sp28);
        func_ov063_02229338(sp20, arg0 + 0x378);
        func_020b8bfc(sp20, 0x64);
        func_02016c74(sp20);
        func_ov063_02229338(sp18, arg0 + 0x378);
        func_020a723c(sp18, 0);
        func_02016c74(sp18);
    }
    func_ov063_0222a8d8(arg0 + 0x35C, 0);
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020aeedc(&data_021ec67c, 1);
        func_020ad988(&data_021ec67c, 0, 0, 1, 1);
        func_020adabc(&data_021ec67c, 0);
        func_020ad8b4(&data_021ec67c, 0);
        func_020a7004(&data_021ec67c, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        func_020a719c(&data_021ec67c, 0);
        func_020ac030(&data_021ec67c, 0);
    }
    func_020bf9dc(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
}
}
