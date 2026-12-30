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

void func_02005fdc();
void func_02027d70(void *, s32);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_02082970(void *, s32, s32);
void func_020079d8(void *);
s32 func_02007af0(void *, s32);
s32 func_02065b1c(void *);
s32 func_02065c90();
void func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_020847b0(void *, s32, s16, void *, void *, void *);
void func_02084d10(void *, s32, s16, s32, s32);
void func_02027280(void *);
void func_02027334();
void func_02005348();
void func_020052c0(void *);
s32 func_020c4f40(void);
void func_02028178();
void func_02087170();
s32 func_ov019_02200120(void *);
void func_ov019_02200c98();
s32 func_ov019_02201318(void *);
s32 func_ov019_02202a18();
void func_ov019_02202a84(void *);
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_ov019_0220306c[];
extern u8 data_ov019_0220308c[];
extern u8 data_ov019_022030ac[];
extern u8 data_ov019_022030bc[];
extern u8 data_ov019_022030c8[];
extern u8 data_ov019_022030d4[];
extern u8 data_ov019_022030dc[];
extern u8 data_ov019_022030e8[];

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

s32 func_ov019_0220016c(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->ctx, arg1);
    func_02027ea8(self->ctx, 0x3B);
    func_02027f04(self->ctx, 2);
    func_ov019_02200120(self);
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
    func_02065c90(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_ov019_02202a18(self);
    func_ov019_02202a84(self);
    func_020052c0(data_02100d58);
    func_01ff9878(file);
    func_01ff9880(file, data_ov019_0220306c, data_ov019_0220308c);
    func_020847b0(data_02101a58, 6, 0, data_ov019_022030ac, data_ov019_022030bc, file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 4, data_ov019_022030c8, data_ov019_022030d4, file);
    func_02084d10(data_02101a58, 6, 4, -1, -1);
    func_020847b0(data_02101a58, 6, 5, data_ov019_022030c8, data_ov019_022030d4, file);
    func_02084d10(data_02101a58, 6, 5, -1, -1);
    func_020052c0(data_02100d58);
    func_020847b0(data_02101a58, 6, 8, data_ov019_022030dc, data_ov019_022030e8, file);
    func_02084d10(data_02101a58, 6, 8, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_02087170(data_02101a58);
    func_02027280(self->ctx);
    func_02027334(self->ctx, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    func_ov019_02200c98(self);
    func_ov019_02201318(self);
    self->rand.seed = func_020c4f40();
    self->rand.mul  = 0x5D588B65;
    self->rand.add  = 0x269EC3;
    func_02028178(self->ctx, 0x64, 0xFFFF);
    return 1;
}
