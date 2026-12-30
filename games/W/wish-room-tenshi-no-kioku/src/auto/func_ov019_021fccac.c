#include "m2c.h"

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Rand;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x1BEC];
    Rand rand;
} Obj;

void func_02005f30();
void func_02026db4(void *, s32);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_020815ac(void *, s32, s32);
void func_0200792c(void *);
s32 func_02007a44(void *, s32);
s32 func_020650e0(void *);
s32 func_02065254();
void func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_020833ec(void *, s32, s16, void *, void *, void *);
void func_0208394c(void *, s32, s16, s32, s32);
void func_0202635c(void *);
void func_02026410();
void func_0200529c();
void func_02005214(void *);
s32 func_020c3100(void);
void func_020271bc();
void func_02085dac();
s32 func_ov019_021fcc60(void *);
void func_ov019_021fd7d0();
s32 func_ov019_021fde50(void *);
s32 func_ov019_021ff550();
void func_ov019_021ff5bc(void *);
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u8 data_ov019_021ffb8c[];
extern u8 data_ov019_021ffbac[];
extern u8 data_ov019_021ffbcc[];
extern u8 data_ov019_021ffbdc[];
extern u8 data_ov019_021ffbe8[];
extern u8 data_ov019_021ffbf4[];
extern u8 data_ov019_021ffbfc[];
extern u8 data_ov019_021ffc08[];

static inline void SetPlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}
static inline void SetSubPlane(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}
static inline void SetWnd(s32 wnd) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0xE000) | (wnd << 13);
}
static inline void SetSubWnd(s32 wnd) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0xE000) | (wnd << 13);
}
static inline void SetWndIn(void) {
    *(volatile u16 *) 0x04000048 = *(volatile u16 *) 0x04000048 & ~0x3F;
}
static inline void SetSubWndIn(void) {
    *(volatile u16 *) 0x04001048 = *(volatile u16 *) 0x04001048 & ~0x3F;
}

s32 func_ov019_021fccac(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005f30(data_020fde94, 0);
    func_02026db4(self->ctx, arg1);
    func_02026eec(self->ctx, 0x3B);
    func_02026f48(self->ctx, 2);
    func_ov019_021fcc60(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_020815ac(data_0210bc88, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02065254(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_ov019_021ff550(self);
    func_ov019_021ff5bc(self);
    func_02005214(data_020fdd78);
    func_01ff9878(file);
    func_01ff9880(file, data_ov019_021ffb8c, data_ov019_021ffbac);
    func_020833ec(data_020fea78, 6, 0, data_ov019_021ffbcc, data_ov019_021ffbdc, file);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 4, data_ov019_021ffbe8, data_ov019_021ffbf4, file);
    func_0208394c(data_020fea78, 6, 4, -1, -1);
    func_020833ec(data_020fea78, 6, 5, data_ov019_021ffbe8, data_ov019_021ffbf4, file);
    func_0208394c(data_020fea78, 6, 5, -1, -1);
    func_02005214(data_020fdd78);
    func_020833ec(data_020fea78, 6, 8, data_ov019_021ffbfc, data_ov019_021ffc08, file);
    func_0208394c(data_020fea78, 6, 8, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02085dac(data_020fea78);
    func_0202635c(self->ctx);
    func_02026410(self->ctx, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 0xA);
    func_0200529c(data_020fdd78, 9);
    func_ov019_021fd7d0(self);
    func_ov019_021fde50(self);
    self->rand.seed = func_020c3100();
    self->rand.mul  = 0x5D588B65;
    self->rand.add  = 0x269EC3;
    func_020271bc(self->ctx, 0x64, 0xFFFF);
    return 1;
}
