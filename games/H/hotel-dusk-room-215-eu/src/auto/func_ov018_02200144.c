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

s32 func_02005fdc(void *, s32);
s32 func_02027d70(void *, s32);
s32 func_02027ea8(void *, s32);
s32 func_02027f04(void *, s32);
s32 func_02082970(void *, s32, s32);
s32 func_020079d8(void *);
void func_02007af0();
s32 func_02065b1c(void *);
s32 func_02065a08(void *, s32, s32);
void func_02065a58(void *, s32);
void func_02027c78();
s32 func_01ff9878();
s32 func_01ff987c(void *);
s32 func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_020847b0(void *, s32, s16, void *, void *, void *);
s32 func_02084d10();
s32 func_02027280(void *);
void func_02027334();
s32 func_02005348(void *, s32);
s32 func_020c4f40();
void func_02028178();
s32 func_ov018_02200120();
void func_ov018_02200bc0(void *);
s32 func_ov018_022015d0(void *);
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov018_02201dc0[];
extern u8 data_ov018_02201dd8[];
extern u8 data_ov018_02201df0[];
extern u8 data_ov018_02201dfc[];
extern u8 data_ov018_02201e04[];
extern u8 data_ov018_02201e14[];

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

s32 func_ov018_02200144(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->ctx, arg1);
    func_02027ea8(self->ctx, 0x33);
    func_02027f04(self->ctx, 2);
    func_ov018_02200120(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_02082970(data_0210f110, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(self);
    func_02065a08(self, 7, 1);
    func_02065a58(self, 0);
    func_02027c78(self->ctx, 0x3C);
    SetPlane(0);
    SetSubPlane(0x18);
    func_01ff9878(file);
    func_01ff9880(file, data_ov018_02201dc0, data_ov018_02201dd8);
    func_020847b0(data_02101a58, 6, 0, data_ov018_02201df0, data_ov018_02201dfc, file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov018_02201e04, data_ov018_02201e14, file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02027280(self->ctx);
    func_02027334(self->ctx, 0x10, 5, 0, -1);
    func_02027334(self->ctx, 0x34, 3, 0, -1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    func_ov018_02200bc0(self);
    func_ov018_022015d0(self);
    self->rand.seed = func_020c4f40();
    self->rand.mul  = 0x5D588B65;
    self->rand.add  = 0x269EC3;
    func_02028178(self->ctx, 0x64, 0xFFFF);
    return 1;
}
