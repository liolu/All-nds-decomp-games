#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x4DC];
    u8 unk_4E8[0x5368];
    u8 unk_5850[4];
} Obj;

void func_02005f48(void *, s32);
void func_02026cd4(void *, s32);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
void func_0208115c(void *, s32, s32);
s32 func_02007944();
s32 func_02007a5c(void *, s32);
void func_02064c2c(void *);
void func_02064da0(void *);
void func_02026bdc(void *, s32);
s32 func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
void func_02082f9c(void *, s32, s16, void *, void *, void *);
void func_020834fc(void *, s32, s16, s32, s32);
void func_0202627c();
void func_02026330(void *, s32, s32, s32);
void func_020052b4(void *, s32);
void func_020270dc(void *, s32, s32);
void func_02026a00(void *, s32, s32, void *, s32);
void func_0208a46c(void *, s32, s32);
void func_ov022_021fcc04(void *);
void func_ov022_021fdf20(void *);
void func_ov022_021fe310();
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];
extern u8 data_ov022_02201fec[];
extern u8 data_ov022_02202008[];
extern u8 data_ov022_02202024[];
extern u8 data_ov022_02202034[];
extern u8 data_ov022_02202044[];
extern u8 data_ov022_02202054[];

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

s32 func_ov022_021fcc48(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->ctx, arg1);
    func_02026e0c(self->ctx, 0x2E);
    func_02026e68(self->ctx, 2);
    func_ov022_021fcc04(self);
    SetPlane(0);
    SetSubPlane(0x18);
    func_0208115c(data_0210bc08, 0, 0);
    SetWnd(0);
    SetSubWnd(0);
    SetWndIn();
    SetSubWndIn();
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064da0(self);
    func_02026bdc(self->ctx, 0x3C);
    SetPlane(0);
    SetSubPlane(0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov022_02201fec, data_ov022_02202008);
    func_02082f9c(data_020fe578, 6, 0, data_ov022_02202024, 0, file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 1, data_ov022_02202034, 0, file);
    func_020834fc(data_020fe578, 6, 1, -1, -1);
    func_02082f9c(data_020fe578, 6, 2, data_ov022_02202044, 0, file);
    func_020834fc(data_020fe578, 6, 2, -1, -1);
    func_02082f9c(data_020fe578, 6, 3, data_ov022_02202054, 0, file);
    func_020834fc(data_020fe578, 6, 3, -1, -1);
    func_01ff98f8(file);
    func_02026a00(self->ctx, 6, 0, self->unk_4E8, 0x5000);
    func_01ff987c(file);
    func_0202627c(self->ctx);
    func_02026330(self->ctx, 0x27, 5, 0);
    func_020052b4(data_020fd878, 0xA);
    func_020052b4(data_020fd878, 9);
    func_01ff9880(self->unk_5850, data_ov022_02201fec, data_ov022_02202008);
    func_ov022_021fdf20(self);
    func_ov022_021fe310(self);
    func_020270dc(self->ctx, 0x64, 0xFFFF);
    func_0208a46c(data_02101b44, 1, 0);
    return 1;
}
