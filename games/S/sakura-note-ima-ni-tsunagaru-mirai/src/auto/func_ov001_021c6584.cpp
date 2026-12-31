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
void func_02058170(void *, void *, s32, s32, u16, u16, u16);
void func_02057a64(...);
void func_020579ec(...);
void func_02057a00(...);
void func_02057188(...);
void func_020597bc(...);
void func_ov001_021c51b0(...);
void func_02059510(...);
void func_ov001_021c51e4(s32, s32, s32, s32, s32);
void func_ov001_021c5224(s32, s32, s32, s32, s32);
void func_02057e44(...);
void func_02057e3c(...);
void func_020583f8(...);
void func_02058634(...);
void func_ov001_021c6740(...);
M2C_UNK func_02057bb4(...);                

s32 func_ov001_021c6584(s32 arg0, s32 arg1, s32 arg2) {
    ((VC0 *) (arg0))->v();
    M2C_FIELD(arg0, s32 *, 0x194) = (s32) (arg2);
    func_02058170((void*)arg0, (void*)(arg0 + 0x30), 0, 0xC80, 0xC7E, 0xC7F, 0xC82);
    func_02057a64(arg0, 0);
    func_02057bb4(arg0, 0);
    func_020579ec(arg0, 1);
    func_02057a00(arg0, 3);
    func_02057188(arg0);
    func_020597bc(arg0, 2);
    func_ov001_021c51b0(arg0, 0);
    func_02059510(arg0, 0x10, 0x18);
    func_ov001_021c51e4(arg0, -0x8000, -0x18000, 0x10, 0x18);
    func_ov001_021c5224(arg0, -0x8000, -0x18000, 0x10, 0x18);
    func_02057e44(arg0, 0xA000);
    func_02057e3c(arg0, 0xA000);
    M2C_FIELD(arg0, s32 *, 0x1E0) = M2C_FIELD(arg0, s32 *, 0x254) = (s32) (0);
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
    M2C_FIELD(arg0, s32 *, 0x234) = M2C_FIELD(arg0, s32 *, 0x238) = M2C_FIELD(arg0, s32 *, 0x240) = M2C_FIELD(arg0, s32 *, 0x244) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x24C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x248) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) (0);
    func_020583f8(arg0, arg0 + 0x30, 1);
    func_02058634(arg0, arg0 + 0x30, 1, 0);
    func_ov001_021c6740(arg0);
    M2C_FIELD(arg0, s32 *, 0x874) = (s32) (0);
    M2C_FIELD(arg0, s16 *, 0x878) = (s16) (0);
    M2C_FIELD(arg0, s32 *, 0x87C) = (s32) (0);
    return (s32) (0);
}
}
