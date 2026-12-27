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

void func_02005f48();
void func_02026cd4(void *, s32);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
void func_0208115c(void *, s32, s32);
void func_02007944(void *);
s32 func_02007a5c(void *, s32);
s32 func_02064c2c(void *);
s32 func_02064da0();
void func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
s32 func_02082f9c(void *, s32, s16, void *, void *, void *);
void func_020834fc(void *, s32, s16, s32, s32);
void func_0202627c(void *);
void func_02026330();
void func_020052b4();
void func_0200522c(void *);
s32 func_020c2e14(void);
void func_020270dc();
void func_0208595c();
s32 func_ov019_021fcbe0(void *);
void func_ov019_021fd750();
s32 func_ov019_021fddd0(void *);
s32 func_ov019_021ff4d0();
void func_ov019_021ff53c(void *);
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u8 data_ov019_021ffb0c[];
extern u8 data_ov019_021ffb2c[];
extern u8 data_ov019_021ffb4c[];
extern u8 data_ov019_021ffb5c[];
extern u8 data_ov019_021ffb68[];
extern u8 data_ov019_021ffb74[];
extern u8 data_ov019_021ffb7c[];
extern u8 data_ov019_021ffb88[];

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

s32 func_ov019_021fcc2c(Obj *self, s32 arg1) {
    s32 file[68];

    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->ctx, arg1);
    func_02026e0c(self->ctx, 0x3B);
    func_02026e68(self->ctx, 2);
    func_ov019_021fcbe0(self);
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
    SetPlane(0);
    SetSubPlane(0x18);
    func_ov019_021ff4d0(self);
    func_ov019_021ff53c(self);
    func_0200522c(data_020fd878);
    func_01ff9878(file);
    func_01ff9880(file, data_ov019_021ffb0c, data_ov019_021ffb2c);
    func_02082f9c(data_020fe578, 6, 0, data_ov019_021ffb4c, data_ov019_021ffb5c, file);
    func_020834fc(data_020fe578, 6, 0, -1, -1);
    func_02082f9c(data_020fe578, 6, 4, data_ov019_021ffb68, data_ov019_021ffb74, file);
    func_020834fc(data_020fe578, 6, 4, -1, -1);
    func_02082f9c(data_020fe578, 6, 5, data_ov019_021ffb68, data_ov019_021ffb74, file);
    func_020834fc(data_020fe578, 6, 5, -1, -1);
    func_0200522c(data_020fd878);
    func_02082f9c(data_020fe578, 6, 8, data_ov019_021ffb7c, data_ov019_021ffb88, file);
    func_020834fc(data_020fe578, 6, 8, -1, -1);
    func_01ff98f8(file);
    func_01ff987c(file);
    func_0208595c(data_020fe578);
    func_0202627c(self->ctx);
    func_02026330(self->ctx, 0x27, 5, 0);
    func_020052b4(data_020fd878, 0xA);
    func_020052b4(data_020fd878, 9);
    func_ov019_021fd750(self);
    func_ov019_021fddd0(self);
    self->rand.seed = func_020c2e14();
    self->rand.mul  = 0x5D588B65;
    self->rand.add  = 0x269EC3;
    func_020270dc(self->ctx, 0x64, 0xFFFF);
    return 1;
}
