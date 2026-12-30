#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
void func_0200528c();
void func_02005f20();
void func_0200791c();
void func_02007a34();
void func_02026c24();
void func_02026cd8();
void func_02027654();
void func_0202774c();
void func_02027884();
void func_020278e0();
void func_02065730();
void func_020657f4();
void func_02065968();
void func_02081e7c();
void func_02083cbc();
void func_0208421c();
void func_020c3654();
void func_ov036_021fdd7c();
s32 func_02072668();
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_ov036_021fde8c[];
extern u8 data_ov036_021fde94[];
extern u8 data_ov036_021fdeac[];
extern u8 data_ov036_021fdec4[];
extern u8 data_ov036_021fded0[];

typedef struct {
    u8 unk_00[0x1A];
    u16 count;
    u16 offset;
} Image;

Image *func_02084fcc();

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

s32 func_ov036_021fd728(u8 *arg0, s32 arg1) {
    s32 file[68];

    M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s16 *, 0x2AA) = 0;
    func_0202774c(arg0 + 0xC, arg1);
    switch (M2C_FIELD(arg0, s16 *, 0x2B0)) {
        case 0:
            func_02027884(arg0 + 0xC, 0x3E);
            break;
        case 1:
            func_02027884(arg0 + 0xC, 0x43);
            break;
    }
    func_020278e0(arg0 + 0xC, 0);
    func_02005f20(data_020fddd4, 0);
    func_02081e7c(data_0210c074, 0, 0);
    DisableWindows();
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(arg0);
    func_02065968(arg0);
    func_02065730(arg0, data_ov036_021fde8c);
    func_02027654(arg0 + 0xC, 0x3C);
    SetPlanes(0, 0x18);
    func_01ff9878(file);
    func_01ff9880(file, data_ov036_021fde94, data_ov036_021fdeac);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov036_021fdec4, 0, file);
    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 0) {
        Image *image = func_02084fcc(data_020fe9bc, 6, 0);

        func_020c3654(0x7BFF, (u8 *) image + image->offset, 0x40);
    }
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov036_021fded0, 0, file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02026c24(arg0 + 0xC);
    func_02026cd8(arg0 + 0xC, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 9);
    func_ov036_021fdd7c(arg0);
    M2C_FIELD(arg0, s16 *, 0x2B2) = func_02072668() - 10;
    return 1;
}
