#include "m2c.h"
extern s32 data_0206e684[];
extern s32 data_0206e678[];
extern u8 data_020b8b24[];
extern u8 data_020b8b4c[];
extern u8 *data_0206e668;
extern s8 data_0206e608[], data_0206e5c8[], data_0206e588[];
void func_0203f698(void);
void func_02022290(s32, s32, s32);
void func_0204d010(void);
void func_0204cfa0(void);
void func_0204cfb4(void);
void func_0204d024(void);
void func_0204d04c(void);
void func_0204d060(void);
void func_0204d074(void);
void func_0204d09c(void);
void func_0204cfec(void);
void func_0204cfc8(void);
void GX_SetGraphicsMode(s32, s32, s32);
void func_0204c238(s32);
void GX_SetBankForBG(s32);
void GX_SetBankForSubBG(s32);
void func_0203cd04(void);
void func_0203cf44(s32, s32, s32, s32, s32, s32, s32, s32);
void func_0203d070(void *);
s32 func_0203d8b0(s8 *, u8 *);
u16 func_0203d718(s8 *, u16, u16, u8 *, u8, s32, void *);

static inline void setMain(u32 p) {
    (*(volatile u32 *) 0x04000000) = ((*(volatile u32 *) 0x04000000) & ~0x1F00) | (p << 8);
}
static inline void setSub(u32 p) {
    (*(volatile u32 *) 0x04001000) = ((*(volatile u32 *) 0x04001000) & ~0x1F00) | (p << 8);
}

void func_02000e6c(void) {
    u8 *font;
    u16 i;
    volatile u16 *pal;
    u16 y;
    u16 x;
    data_0206e684[1] = data_0206e684[0];
    data_0206e678[1] = data_0206e678[0];
    func_0203f698();
    func_02022290(-16, 0, 3);
    func_0204d010();
    func_0204cfa0();
    func_0204cfb4();
    func_0204d024();
    func_0204d04c();
    func_0204d060();
    func_0204d074();
    func_0204d09c();
    func_0204cfec();
    func_0204cfc8();
    *(volatile u32 *) 0x4000000 &= ~0xE000;
    *(volatile u32 *) 0x4001000 &= ~0xE000;
    *(volatile u16 *) 0x4000304 |= 0x8000;
    GX_SetGraphicsMode(1, 0, 0);
    func_0204c238(0);
    GX_SetBankForBG(1);
    GX_SetBankForSubBG(4);
    func_0203cd04();
    func_0203cf44(0, 0, 0, 0, 0xC, 0, 0, 0);
    func_0203cf44(1, 4, 0, 0, 0xC, 0, 0, 0);
    setMain(1);
    {
        u32 t                        = *(volatile u32 *) 0x04001000;
        i                            = 0;
        *(volatile u32 *) 0x04001000 = (t & ~0x1F00) | 0x100;
    }
    *(volatile u16 *) 0x4000050 = 0;
    *(volatile u16 *) 0x4001050 = 0;
    for (; i < 0x100; i++) {
        ((volatile u16 *) 0x5000000)[i] = 0;
        ((volatile u16 *) 0x5000400)[i] = 0;
    }
    pal    = (volatile u16 *) 0x5000000;
    pal[0] = 0;
    pal[1] = 0;
    pal[2] = 0x5AD6;
    pal[3] = 0x7FFF;
    pal    = (volatile u16 *) 0x5000400;
    pal[0] = 0;
    pal[1] = 0;
    pal[2] = 0x5AD6;
    pal[3] = 0x7FFF;
    func_0203d070(data_020b8b24);
    func_0203d070(data_020b8b4c);
    font = data_0206e668;
    y    = 0x60 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(data_0206e608, font) >> 1);
    func_0203d718(data_0206e608, x, y, font, 0, 0, data_020b8b24);
    font = data_0206e668;
    y    = 0x5A - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(data_0206e5c8, font) >> 1);
    func_0203d718(data_0206e5c8, x, y, font, 0, 0, data_020b8b4c);
    font = data_0206e668;
    y    = 0x66 - ((u16) (font[*(s32 *) (font + 0x14)] + 6) >> 1);
    x    = 0x80 - (func_0203d8b0(data_0206e588, font) >> 1);
    func_0203d718(data_0206e588, x, y, font, 0, 0, data_020b8b4c);
    func_02022290(0, 0, 3);
}
