#include "m2c.h"
extern "C" {
void func_0200dc28(...);
void func_0200dc40(...);
void func_0201e6e4(...);
void func_020148b8(...);
void func_02013d1c(...);
s32 func_0202091c(...);
void func_02020198(...);
void func_020216d0(...);
void func_02021a48(...);
s32 func_02020cb8(...);
void func_0201f9c0(...);
void func_02023234(...);
s32 func_02020ac8(...);
void func_02017758(...);
void func_0200dcc4(...);
void func_0202f4e8(...);
extern M2C_UNK data_02093a24;
extern M2C_UNK data_02093a34;
extern M2C_UNK data_020af580;
extern M2C_UNK data_020b1900;
extern M2C_UNK func_0202e884;

void func_0202e8c8(s8 *arg0, s32 arg1, s32 arg2) {
    func_0200dc28(arg0 + 0x154, arg1, arg2);
    func_0200dc40(arg0 + 0x154);
    func_0201e6e4();
    func_020148b8(1);
    func_02013d1c();
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) (func_0202091c(&data_020b1900, 0x100000));
    func_02020198(arg0 + 0xAC, &data_02093a24, M2C_FIELD(arg0, s32 *, 0x140), 0);
    func_020216d0(M2C_FIELD(arg0, s32 *, 0x140));
    func_02021a48(5, M2C_FIELD(arg0, s32 *, 0x140));
    func_02020198(arg0 + 0x18, &data_02093a34, M2C_FIELD(arg0, s32 *, 0x140), 0);
    func_020216d0(M2C_FIELD(arg0, s32 *, 0x140));
    func_02020cb8(0, M2C_FIELD(arg0, s32 *, 0x140));
    func_0201f9c0(3);
    func_02023234(&data_020af580, 0x1000, 0);
    M2C_FIELD(arg0, s32 *, 0x1368) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x1364) = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x144) = (s32) (func_02020ac8(M2C_FIELD(arg0, s32 *, 0x140)));
    M2C_FIELD(arg0, s32 *, 0x148) = (s32) (0x7F);
    M2C_FIELD(arg0, s32 *, 0x14C) = (s32) (1);
    func_02017758(arg0 + 0xC, 0x10);
    M2C_FIELD(arg0, s32 *, 0x16C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x150) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x170) = (s8) (0);
    func_0200dcc4(arg0 + 0x154);
    func_0202f4e8(&func_0202e884, arg0, 0x1000, 0x10);
}
}
