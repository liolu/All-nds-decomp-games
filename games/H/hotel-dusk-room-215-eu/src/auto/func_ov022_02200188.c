#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x4DC];
    u8 unk_4E8[0x5368];
    u8 unk_5850[4];
} Obj;

void func_02005fdc(void *, s32);
void func_02027d70(void *, s32);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_02082970(void *, s32, s32);
s32 func_020079d8();
s32 func_02007af0(void *, s32);
void func_02065b1c(void *);
void func_02065c90(void *);
void func_02027c78(void *, s32);
s32 func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
void func_020847b0(void *, s32, s16, void *, void *, void *);
void func_02084d10(void *, s32, s16, s32, s32);
void func_02027280();
void func_02027334();
void func_02005348(void *, s32);
void func_02028178(void *, s32, s32);
void func_02027a9c(void *, s32, s32, void *, s32);
void func_0208bc80(void *, s32, s32);
void func_ov022_02200144(void *);
void func_ov022_02201468(void *);
void func_ov022_02201858();
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_0210f110[];
extern u8 data_ov022_0220552c[];
extern u8 data_ov022_02205548[];
extern u8 data_ov022_02205564[];
extern u8 data_ov022_02205574[];
extern u8 data_ov022_02205584[];
extern u8 data_ov022_02205594[];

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

s32 func_ov022_02200188(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->ctx, arg1);
    func_02027ea8(self->ctx, 0x2E);
    func_02027f04(self->ctx, 2);
    func_ov022_02200144(self);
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
    func_02027c78(self->ctx, 0x3C);
    SetPlane(0);
    SetSubPlane(0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov022_0220552c, data_ov022_02205548);
    func_020847b0(data_02101a58, 6, 0, data_ov022_02205564, 0, file);
    func_02084d10(data_02101a58, 6, 0, -1, -1);
    func_020847b0(data_02101a58, 6, 1, data_ov022_02205574, 0, file);
    func_02084d10(data_02101a58, 6, 1, -1, -1);
    func_020847b0(data_02101a58, 6, 2, data_ov022_02205584, 0, file);
    func_02084d10(data_02101a58, 6, 2, -1, -1);
    func_020847b0(data_02101a58, 6, 3, data_ov022_02205594, 0, file);
    func_02084d10(data_02101a58, 6, 3, -1, -1);
    func_01ff98f8(file);
    func_02027a9c(self->ctx, 6, 0, self->unk_4E8, 0x5000);
    func_01ff987c(file);
    func_02027280(self->ctx);
    func_02027334(self->ctx, 0x27, 5, 0, -1);
    func_02005348(data_02100d58, 0xA);
    func_02005348(data_02100d58, 9);
    func_01ff9880(self->unk_5850, data_ov022_0220552c, data_ov022_02205548);
    func_ov022_02201468(self);
    func_ov022_02201858(self);
    func_02028178(self->ctx, 0x64, 0xFFFF);
    func_0208bc80(data_02105024, 1, 0);
    return 1;
}
