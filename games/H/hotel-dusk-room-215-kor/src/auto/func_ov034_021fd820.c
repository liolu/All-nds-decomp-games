#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_02005f20();
void func_0200791c();
void func_02007a34();
void func_02026c24();
void func_02026cd8();
void func_0202774c();
void func_02027884();
void func_020278e0();
void func_020657f4();
void func_02065968();
void func_02083cbc();
void func_0208421c();
void func_0208667c();
void func_0208cd48();
void func_0209cd0c();
void func_ov034_021fd7d0();
void func_ov034_021fe648();
void func_ov034_02200f18();
void func_ov034_02201a94();
s32 func_0202876c();
s32 func_0209a694();
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_021105f8[];
extern u8 data_ov034_022064fc[];
extern u8 data_ov034_0220651c[];
extern u8 data_ov034_0220653c[];
extern u8 data_ov034_0220654c[];
extern u8 data_ov034_02206560[];
extern u8 data_ov034_02206574[];
extern u8 data_ov034_02206580[];

static inline void SetPlanes(s32 a, s32 b) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (a << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (b << 8);
}

static inline void DisableWindows(void) {
    *(volatile u32 *) 0x04000000 = *(volatile u32 *) 0x04000000 & ~0xE000;
    *(volatile u32 *) 0x04001000 = *(volatile u32 *) 0x04001000 & ~0xE000;
    *(volatile u16 *) 0x04000048 = *(volatile u16 *) 0x04000048 & ~0x3F;
    *(volatile u16 *) 0x04001048 = *(volatile u16 *) 0x04001048 & ~0x3F;
}

s32 func_ov034_021fd820(u8 *arg0, s32 arg1) {
    s32 file[68];
    s32 file2[68];

    func_02005f20(data_020fddd4, 0);
    func_0202774c(arg0 + 0xC, arg1);
    func_02027884(arg0 + 0xC, 0x39);
    func_020278e0(arg0 + 0xC, 3);
    func_ov034_021fd7d0(arg0);
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & ~3) | 2;
    DisableWindows();
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(arg0);
    func_02065968(arg0);
    SetPlanes(0, 0x18);
    func_ov034_02201a94(arg0);
    func_ov034_021fe648(arg0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov034_022064fc, data_ov034_0220651c);
    func_0208cd48(arg0 + 0xbc8, data_ov034_0220653c, 6, file);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0208667c(data_020fe9bc);
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_0209cd0c(arg0 + 0xc10, 0, 0, 1);
    M2C_FIELD(arg0, f32 *, 0xc18) = 0.5f;
    func_ov034_02200f18(arg0);
    M2C_FIELD(arg0, s16 *, 0x2b4) = 1;
    func_01ff9878(file2);
    func_01ff9880(file2, data_ov034_0220654c, data_ov034_02206560);
    func_02083cbc(data_020fe9bc, 1, 0x2B, data_ov034_02206574, data_ov034_02206580, file2);
    func_0208421c(data_020fe9bc, 1, 0x2B, -1, -1);
    func_01ff98f8(file2);
    func_01ff987c(file2);
    M2C_FIELD(arg0, s16 *, 0x2ba) = func_0202876c(arg0 + 0xC) % 10;
    if (func_0209a694(data_021105f8) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2ba) += 1;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2ba) < 0) {
        M2C_FIELD(arg0, s16 *, 0x2ba) = 9;
    }
    if (M2C_FIELD(arg0, s16 *, 0x2ba) >= 10) {
        M2C_FIELD(arg0, s16 *, 0x2ba) = 0;
    }
    return 1;
}
