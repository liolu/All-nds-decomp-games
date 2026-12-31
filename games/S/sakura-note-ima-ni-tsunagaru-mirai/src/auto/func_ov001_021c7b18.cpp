#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
void func_020597bc(...);
void func_ov001_021c51b0(...);
void func_02058170(...);
void func_02057f50(...);
void func_02057a64(...);
void func_02057a00(...);
void func_02057188(...);
void func_020583f8(...);
void func_02058634(...);
void func_ov001_021c5cf4(...);
void func_02059510(...);
void func_ov001_021c51e4(...);
void func_ov001_021c5264(...);
M2C_UNK func_02057bb4(...);                

s32 func_ov001_021c7b18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x194) = (s32) (arg1);
    func_020597bc(arg0, 5);
    M2C_FIELD(arg0, s32 *, 0x874) = (s32) (arg2);
    M2C_FIELD(arg0, s32 *, 0x880) = (s32) (arg3);
    switch (arg2) {
    default:
        break;
    case 0:
        func_ov001_021c51b0(arg0, 0);
        func_02058170(arg0, arg0 + 0x30, arg1, 0xC85, 0xC83, 0xC84, 0xC87);
        break;
    case 1:
        func_ov001_021c51b0(arg0, 1);
        func_02058170(arg0, arg0 + 0x30, arg1, 0xCAC, 0xCAA, 0xCAB, 0xCAD);
        break;
    case 2:
        func_ov001_021c51b0(arg0, 1);
        func_02058170(arg0, arg0 + 0x30, arg1, 0xC8E, 0xC8C, 0xC8D, 0xC8F);
        break;
    case 3:
        func_ov001_021c51b0(arg0, 1);
        func_02058170(arg0, arg0 + 0x30, arg1, 0xC9B, 0xC99, 0xC9A, 0xC9C);
        break;
    case 4:
        func_02058170(arg0, arg0 + 0x30, arg1, 0xC85, 0xC83, 0xC84, 0xC87);
        func_ov001_021c51b0(arg0, 1);
        func_02057f50(arg0);
        break;
    }
    func_02057a64(arg0, 0);
    func_02057bb4(arg0, 1);
    func_02057a00(arg0, 3);
    func_02057188(arg0);
    M2C_FIELD(arg0, s32 *, 0x254) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x218) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x214) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x210) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x20C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x208) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x204) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x200) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x1FC) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x21C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x224) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x230) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x22C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x228) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x220) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x23C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x240) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x238) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x234) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x24C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) (0);
    func_020583f8(arg0, arg0 + 0x30, 1);
    func_02058634(arg0, arg0 + 0x30, 1, 0);
    func_ov001_021c5cf4(arg0);
    if (arg2 == 2) {
        func_02059510(arg0, 8, 8);
        func_ov001_021c51e4(arg0, -0x4000, -0x4000, 8, 8);
        func_ov001_021c5264(arg0, -0x4000, -0x4000, 8, 8);
    } else {
        func_02059510(arg0, 1, 1);
        func_ov001_021c51e4(arg0, -0x1000, -0x2000, 1, 1);
        func_ov001_021c5264(arg0, -0x1000, -0x2000, 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x888) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x88C) = (s32) (arg4);
    M2C_FIELD(arg0, s32 *, 0x890) = (s32) (arg5);
    func_020583f8(arg0, arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x880));
    M2C_FIELD(arg0, s32 *, 0x768) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x768) | 2));
    return (s32) (0);
}
}
