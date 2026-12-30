#include "m2c.h"

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Rand;

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x5A8];
    Rand rand;
} Obj;

s32 func_02005f20(void *, s32);
s32 func_0202774c(void *, s32);
s32 func_02027884(void *, s32);
s32 func_020278e0(void *, s32);
s32 func_02081e7c(void *, s32, s32);
s32 func_0200791c(void *);
void func_02007a34();
s32 func_020657f4(void *);
s32 func_020656e0(void *, s32, s32);
void func_02065730(void *, s32);
void func_02027654();
s32 func_01ff9878();
s32 func_01ff987c(void *);
s32 func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_02083cbc(void *, s32, s16, void *, void *, void *);
s32 func_0208421c();
s32 func_02026c24(void *);
void func_02026cd8();
s32 func_0200528c(void *, s32);
s32 func_020c2cdc();
void func_02027b54();
s32 func_ov018_021fd6e0();
void func_ov018_021fe180(void *);
s32 func_ov018_021feb90(void *);
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];
extern u8 data_ov018_021ff31c[];
extern u8 data_ov018_021ff334[];
extern u8 data_ov018_021ff34c[];
extern u8 data_ov018_021ff358[];
extern u8 data_ov018_021ff360[];
extern u8 data_ov018_021ff370[];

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

s32 func_ov018_021fd704(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->ctx, arg1);
    func_02027884(self->ctx, 0x33);
    func_020278e0(self->ctx, 2);
    func_ov018_021fd6e0(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_02081e7c(data_0210c074, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_0200791c(data_020fde48);
    func_02007a34(data_020fde48, 0);
    func_020657f4(self);
    func_020656e0(self, 7, 1);
    func_02065730(self, 0);
    func_02027654(self->ctx, 0x3C);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(file);
    func_01ff9880(file, data_ov018_021ff31c, data_ov018_021ff334);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov018_021ff34c, data_ov018_021ff358, file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov018_021ff360, data_ov018_021ff370, file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02026c24(self->ctx);
    func_02026cd8(self->ctx, 0x27, 5, 0, -1);
    func_02026cd8(self->ctx, 0x34, 3, 0, -1);
    func_0200528c(data_020fdcb8, 0xA);
    func_0200528c(data_020fdcb8, 9);
    func_ov018_021fe180(self);
    func_ov018_021feb90(self);
    self->rand.seed = func_020c2cdc();
    self->rand.mul  = 0x5D588B65;
    self->rand.add  = 0x269EC3;
    func_02027b54(self->ctx, 0x64, 0xFFFF);
    return 1;
}
