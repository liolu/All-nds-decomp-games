/* compiler: 2.0/sp2p2 */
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
void func_02058170(...);
void func_02057a64(...);
void func_02057bb4(...);
void func_02057a00(...);
void func_02057188(...);
void func_020597bc(...);
void func_ov001_021c51b0(...);
void func_02059510(...);
void func_020583f8(...);
void func_02058634(...);
void func_ov001_021c5cf4(...);
void func_ov001_021c51e4(...);
void func_ov001_021c5264(...);
s32 func_ov001_021c798c(s32 arg0, s32 arg1, s32 arg2) {
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x194) = (s32) (arg2);
    func_02058170(arg0, arg0 + 0x30, 0, 0xC85, 0xC83, 0xC84, 0xC87);
    func_02057a64(arg0, 0);
    func_02057bb4(arg0, 1);
    func_02057a00(arg0, 3);
    func_02057188(arg0);
    func_020597bc(arg0, 5);
    func_ov001_021c51b0(arg0, 0);
    func_02059510(arg0, 2, 2);
    M2C_FIELD(arg0, s32 *, 0x23C) = M2C_FIELD(arg0, s32 *, 0x220) = M2C_FIELD(arg0, s32 *, 0x228) = M2C_FIELD(arg0, s32 *, 0x22C) = M2C_FIELD(arg0, s32 *, 0x230) = M2C_FIELD(arg0, s32 *, 0x224) = M2C_FIELD(arg0, s32 *, 0x21C) = M2C_FIELD(arg0, s32 *, 0x1FC) = M2C_FIELD(arg0, s32 *, 0x200) = M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x208) = M2C_FIELD(arg0, s32 *, 0x20C) = M2C_FIELD(arg0, s32 *, 0x210) = M2C_FIELD(arg0, s32 *, 0x214) = M2C_FIELD(arg0, s32 *, 0x218) = M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_FIELD(arg0, s32 *, 0x254) = (s32) (0);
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
    func_ov001_021c51e4(arg0, -0x1000, -0x1000, 2, 2);
    func_ov001_021c5264(arg0, -0x1000, -0x1000, 2, 2);
    M2C_FIELD(arg0, s32 *, 0x768) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x768) | 2));
    return (s32) (0);
}
}
