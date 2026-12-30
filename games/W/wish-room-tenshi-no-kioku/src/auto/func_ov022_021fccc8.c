#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x4DC];
    u8 unk_4E8[0x5368];
    u8 unk_5850[4];
} Obj;

void func_02005f30(void *, s32);
void func_02026db4(void *, s32);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_020815ac(void *, s32, s32);
s32 func_0200792c();
s32 func_02007a44(void *, s32);
void func_020650e0(void *);
void func_02065254(void *);
void func_02026cbc(void *, s32);
s32 func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
void func_020833ec(void *, s32, s16, void *, void *, void *);
void func_0208394c(void *, s32, s16, s32, s32);
void func_0202635c();
void func_02026410(void *, s32, s32, s32);
void func_0200529c(void *, s32);
void func_020271bc(void *, s32, s32);
void func_02026ae0(void *, s32, s32, void *, s32);
void func_0208ab74(void *, s32, s32);
void func_ov022_021fcc84(void *);
void func_ov022_021fdfa0(void *);
void func_ov022_021fe390();
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
extern u8 data_ov022_0220206c[];
extern u8 data_ov022_02202088[];
extern u8 data_ov022_022020a4[];
extern u8 data_ov022_022020b4[];
extern u8 data_ov022_022020c4[];
extern u8 data_ov022_022020d4[];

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

s32 func_ov022_021fccc8(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005f30(data_020fde94, 0);
    func_02026db4(self->ctx, arg1);
    func_02026eec(self->ctx, 0x2E);
    func_02026f48(self->ctx, 2);
    func_ov022_021fcc84(self);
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
    func_02026cbc(self->ctx, 0x3C);
    SetPlane(0);
    SetSubPlane(0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov022_0220206c, data_ov022_02202088);
    func_020833ec(data_020fea78, 6, 0, data_ov022_022020a4, 0, file);
    func_0208394c(data_020fea78, 6, 0, -1, -1);
    func_020833ec(data_020fea78, 6, 1, data_ov022_022020b4, 0, file);
    func_0208394c(data_020fea78, 6, 1, -1, -1);
    func_020833ec(data_020fea78, 6, 2, data_ov022_022020c4, 0, file);
    func_0208394c(data_020fea78, 6, 2, -1, -1);
    func_020833ec(data_020fea78, 6, 3, data_ov022_022020d4, 0, file);
    func_0208394c(data_020fea78, 6, 3, -1, -1);
    func_01ff98f8(file);
    func_02026ae0(self->ctx, 6, 0, self->unk_4E8, 0x5000);
    func_01ff987c(file);
    func_0202635c(self->ctx);
    func_02026410(self->ctx, 0x27, 5, 0);
    func_0200529c(data_020fdd78, 0xA);
    func_0200529c(data_020fdd78, 9);
    func_01ff9880(self->unk_5850, data_ov022_0220206c, data_ov022_02202088);
    func_ov022_021fdfa0(self);
    func_ov022_021fe390(self);
    func_020271bc(self->ctx, 0x64, 0xFFFF);
    func_0208ab74(data_02102044, 1, 0);
    return 1;
}
