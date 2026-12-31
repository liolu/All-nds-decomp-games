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
s32 func_0200f468(...);
void func_020597bc(...);
void func_ov001_021c51b0(...);
void func_02058170(...);
void func_02059510(...);
void func_ov001_021c5224(...);
void func_ov001_021c5264(...);
void func_02057e44(...);
void func_02057e3c(...);
void func_ov001_021c51e4(...);
void func_02057a64(...);
void func_02057a00(...);
void func_02057188(...);
void func_020583f8(...);
void func_02058634(...);
void func_020587d0(...);
void func_ov001_021c8854(...);
M2C_UNK func_02057bb4(...);                
M2C_UNK func_0205879c(...);           

s32 func_ov001_021c84cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0200f468(arg2, arg0 + 0x87C, 0x14, arg0 + 0x7C);
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x194) = (s32) (arg1);
    func_020597bc(arg0, 4);
    M2C_FIELD(arg0, s32 *, 0x770) = (s32) (0);
    func_02057bb4(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x890) = M2C_FIELD(arg0, s32 *, 0x894) = M2C_FIELD(arg0, s32 *, 0x898) = (s32) (0);
    func_ov001_021c51b0(arg0, 1);
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x87C));
    switch (temp_r0) {                              
    case 0:
        func_02058170(arg0, arg0 + 0x30, arg1, 0xCA4, 0xCA2, 0xCA3, 0xCA5);
        func_02059510(arg0, 0x10, 0x10);
        func_ov001_021c5224(arg0, -0x8000, -0x8000, 0x10, 0x10);
        func_ov001_021c5264(arg0, -0x8000, -0x8000, 0x10, 0x10);
        func_02057e44(arg0, 0x10000);
        func_02057e3c(arg0, 0x10000);
        M2C_FIELD(arg0, s32 *, 0x768) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x768) | 2));
        break;
    case 1:
        func_02058170(arg0, arg0 + 0x30, arg1, 0xCA8, 0xCA6, 0xCA7, 0xCA9);
        func_02059510(arg0, 0x20, 0x14);
        func_ov001_021c51e4(arg0, -0x10000, -0x14000, 0x20, 0x14);
        func_ov001_021c5224(arg0, -0x10000, -0x18000, 0x20, 0x18);
        func_02057e44(arg0, 0x2000);
        func_02057e3c(arg0, 0x2000);
        break;
    case 2:
        func_02058170(arg0, arg0 + 0x30, arg1, 0xC9F, 0xC9D, 0xC9E, 0xCA0);
        func_02059510(arg0, 0x10, 0x18);
        func_ov001_021c51e4(arg0, -0x8000, -0x18000, 0x10, 0x18);
        func_ov001_021c5224(arg0, -0x8000, -0x1A000, 0x10, 0x1A);
        func_ov001_021c5264(arg0, -0x8000, -0x18000, 0x10, 0x18);
        func_02057e44(arg0, 0x7000);
        func_02057e3c(arg0, 0x7000);
        M2C_FIELD(arg0, s32 *, 0x770) = (s32) (1);
        func_02057bb4(arg0, 0);
        M2C_FIELD(arg0, s32 *, 0x768) = (s32) ((s32) (M2C_FIELD(arg0, s32 *, 0x768) | 2));
        break;
    }
    func_02057a64(arg0, 0);
    func_02057a00(arg0, 3);
    func_02057188(arg0);
    M2C_FIELD(arg0, s32 *, 0x23C) = M2C_FIELD(arg0, s32 *, 0x220) = M2C_FIELD(arg0, s32 *, 0x228) = M2C_FIELD(arg0, s32 *, 0x22C) = M2C_FIELD(arg0, s32 *, 0x230) = M2C_FIELD(arg0, s32 *, 0x224) = M2C_FIELD(arg0, s32 *, 0x21C) = M2C_FIELD(arg0, s32 *, 0x1FC) = M2C_FIELD(arg0, s32 *, 0x200) = M2C_FIELD(arg0, s32 *, 0x204) = M2C_FIELD(arg0, s32 *, 0x208) = M2C_FIELD(arg0, s32 *, 0x20C) = M2C_FIELD(arg0, s32 *, 0x210) = M2C_FIELD(arg0, s32 *, 0x214) = M2C_FIELD(arg0, s32 *, 0x218) = M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_FIELD(arg0, s32 *, 0x254) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x234) = M2C_FIELD(arg0, s32 *, 0x238) = M2C_FIELD(arg0, s32 *, 0x240) = M2C_FIELD(arg0, s32 *, 0x244) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x1B0) = M2C_FIELD(arg0, s32 *, 0x248) = M2C_FIELD(arg0, s32 *, 0x24C) = M2C_FIELD(arg0, s32 *, 0x250) = (s32) (0);
    func_020583f8(arg0, arg0 + 0x30, 1);
    func_02058634(arg0, arg0 + 0x30, 1, 0);
    func_0205879c(arg0, arg0 + 0x884, 0);
    func_020587d0(arg0);
    func_ov001_021c8854(arg0);
    return (s32) (0);
}
}
