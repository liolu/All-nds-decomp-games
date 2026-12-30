#include "m2c.h"

typedef struct {
    u8 pad[0xC];
    u8 ctx[0x4DC];
    u8 unk_4E8[0x5368];
    u8 unk_5850[4];
} Obj;

void func_02005f20(void *, s32);
void func_0202774c(void *, s32);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
void func_02081e7c(void *, s32, s32);
s32 func_0200791c();
s32 func_02007a34(void *, s32);
void func_020657f4(void *);
void func_02065968(void *);
void func_02027654(void *, s32);
s32 func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
void func_02083cbc(void *, s32, s16, void *, void *, void *);
void func_0208421c(void *, s32, s16, s32, s32);
void func_02026c24();
void func_02026cd8();
void func_0200528c(void *, s32);
void func_02027b54(void *, s32, s32);
void func_02027478(void *, s32, s32, void *, s32);
void func_0208b458(void *, s32, s32);
void func_ov022_021fd704(void *);
void func_ov022_021fea28(void *);
void func_ov022_021fee18();
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];
extern u8 data_ov022_02202a88[];
extern u8 data_ov022_02202aa4[];
extern u8 data_ov022_02202ac0[];
extern u8 data_ov022_02202ad0[];
extern u8 data_ov022_02202ae0[];
extern u8 data_ov022_02202af0[];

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

s32 func_ov022_021fd748(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->ctx, arg1);
    func_02027884(self->ctx, 0x2E);
    func_020278e0(self->ctx, 2);
    func_ov022_021fd704(self);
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
    func_02065968(self);
    func_02027654(self->ctx, 0x3C);
    SetPlane(0);
    SetSubPlane(0);
    func_01ff9878(file);
    func_01ff9880(file, data_ov022_02202a88, data_ov022_02202aa4);
    func_02083cbc(data_020fe9bc, 6, 0, data_ov022_02202ac0, 0, file);
    func_0208421c(data_020fe9bc, 6, 0, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 1, data_ov022_02202ad0, 0, file);
    func_0208421c(data_020fe9bc, 6, 1, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 2, data_ov022_02202ae0, 0, file);
    func_0208421c(data_020fe9bc, 6, 2, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 3, data_ov022_02202af0, 0, file);
    func_0208421c(data_020fe9bc, 6, 3, -1, -1);
    func_01ff98f8(file);
    func_02027478(self->ctx, 6, 0, self->unk_4E8, 0x5000);
    func_01ff987c(file);
    func_02026c24(self->ctx);
    func_02026cd8(self->ctx, 0x27, 5, 0, -1);
    func_0200528c(data_020fdcb8, 0xA);
    func_0200528c(data_020fdcb8, 9);
    func_01ff9880(self->unk_5850, data_ov022_02202a88, data_ov022_02202aa4);
    func_ov022_021fea28(self);
    func_ov022_021fee18(self);
    func_02027b54(self->ctx, 0x64, 0xFFFF);
    func_0208b458(data_02101f88, 1, 0);
    return 1;
}
