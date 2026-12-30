#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    s16 x;
    s16 y;
    s16 digit;
} Mark;

typedef struct {
    u8 pad_00[0x1A];
    u16 colors;
    u16 offset;
} Tex;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x29C];
    s16 state;
    u8 pad_2AA[8];
    s16 step;
    u8 pad_2B4[4];
    s16 unk_2B8;
    u8 pad_2BA[0x6E];
    u8 *front;
    u8 *back;
    u8 buffers[2][0xC000];
    u8 pad_18330[0x41];
    u8 kind;
    u8 pad_18372[2];
    s16 redraw;
    u8 pad_18376[2];
    u8 canvas[0x16C];
    u8 *map;
    Mark marks[21];
    s16 markCount;
    s16 number;
} Obj;

s32 func_01ff9878(void *);
s32 func_01ff987c(void *);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_0200792c(void *);
s32 func_02007a44(void *, s32);
s32 func_0200953c(void *, s32);
s32 func_02026a2c(void *, s32, s32, void *, s32);
s32 func_02026cbc(void *, s32);
s32 func_02026d00(void *, s32);
s32 func_02026db4(void *);
s32 func_02026eec(void *, s32);
s32 func_02026f48(void *, s32);
s32 func_020271bc(void *, s32, s32);
s32 func_02027dd4(void *);
s32 func_020650e0(Obj *);
s32 func_02065134(Obj *);
s32 func_02065254(Obj *);
s32 func_020815ac(void *, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s32, void *, void *, void *);
s32 func_02083870(void *, s32, s32);
s32 func_0208394c(void *, s32, s32, s32, s32);
s32 func_020840a4(void *, s32, s32, s32, s32);
Tex *func_020846fc(void *, s32, s32);
s32 func_020893b4(void *, s32, s32, s32);
s32 func_020893fc(void *, s32, s32, s32, s32);
s32 func_02089414(void *, s32);
s32 func_020894c4(void *, f32, f32);
s32 func_0208a12c(void *, s32, s32, s32, void *, ...);
s32 func_0208a3ac(void *, s32);
s32 func_020979fc(void *, s32);
s32 func_0209a0c8(void *, ...);
s32 func_ov014_021fccc0(Obj *);
s32 func_ov014_021fdc24(Obj *, s32, s32, s32);
s32 func_ov014_021fdd84(Obj *, s32, s32);
s32 func_ov014_021fe0a8(Obj *);
s32 func_ov014_021fe18c(Obj *);
s32 func_ov014_021fe35c(Obj *);
extern u8 data_020fdd40[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];
extern const s16 data_ov014_021fe578[];
extern const Point data_ov014_021fe58c[];
extern u8 data_ov014_021fe7f4[];
extern u8 data_ov014_021fe810[];
extern u8 data_ov014_021fe82c[];
extern u8 data_ov014_021fe838[];
extern u8 data_ov014_021fe840[];
extern u8 data_ov014_021fe84c[];
extern u8 data_ov014_021fe858[];
extern u8 data_ov014_021fe868[];
extern u8 data_ov014_021fe874[];
extern u8 data_ov014_021fe880[];
extern u8 data_ov014_021fe888[];
extern u8 data_ov014_021fe89c[];
extern u8 data_ov014_021fe8a8[];
extern u8 data_ov014_021fe8c0[];
extern u8 data_ov014_021fe8d4[];
extern u8 data_ov014_021fe8e8[];
extern u8 data_ov014_021fe900[];

static inline void SetMarks(Obj *self) {
    s32 j;
    s32 n;
    s32 i;
    s32 k;
    s32 first;

    self->markCount = 0;
    for (i = 0; i < 3; i++) {
        s16 value;
        u8 digit;

        value = self->number;
        for (j = 0; j < 2 - i; j++) {
            value /= 10;
        }
        digit = value % 10;
        first = 0;
        for (k = 0; k < digit; k++) {
            first += data_ov014_021fe578[k];
        }
        for (n = 0; n < data_ov014_021fe578[digit]; n++) {
            self->marks[self->markCount].x     = data_ov014_021fe58c[first + n].x;
            self->marks[self->markCount].y     = i * 0x48 + data_ov014_021fe58c[first + n].y + 8;
            self->marks[self->markCount].digit = i;
            self->markCount++;
        }
    }
}

s32 func_ov014_021fcce0(Obj *self) {
    s32 archive[68];
    Tex *tex;
    s32 number;

    func_02026db4(self->ctx);
    func_02026eec(self->ctx, 0x22);
    func_02026f48(self->ctx, 2);
    func_ov014_021fccc0(self);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    func_020815ac(data_0210bc88, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_0200792c(data_020fdf08);
    func_02007a44(data_020fdf08, 0);
    func_020650e0(self);
    func_02065254(self);
    if (func_020979fc(data_0211020c, 0x3F) != 0) {
        self->kind = 2;
    } else if (func_020979fc(data_0211020c, 0xD) != 0) {
        self->kind = 1;
    } else {
        self->kind = 0;
    }
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(archive);
    func_01ff9880(archive, data_ov014_021fe7f4, data_ov014_021fe810);
    if (self->kind == 2) {
        func_020833ec(data_020fea78, 6, 11, data_ov014_021fe82c, data_ov014_021fe838, archive);
    }
    if (self->kind == 1) {
        func_020833ec(data_020fea78, 6, 11, data_ov014_021fe840, data_ov014_021fe838, archive);
    } else {
        func_020833ec(data_020fea78, 6, 11, data_ov014_021fe84c, data_ov014_021fe838, archive);
    }
    func_0208394c(data_020fea78, 6, 11, -1, -1);
    func_020833ec(data_020fea78, 6, 10, data_ov014_021fe858, data_ov014_021fe868, archive);
    func_0208394c(data_020fea78, 6, 10, -1, -1);
    func_020833ec(data_020fea78, 6, 12, data_ov014_021fe874, data_ov014_021fe880, archive);
    func_0208394c(data_020fea78, 6, 12, -1, -1);
    func_01ff98f8(archive);
    func_ov014_021fe0a8(self);
    func_020893b4(self->canvas, 0, 0, 0);
    func_020893fc(self->canvas, 0, 0, 0xFF, 0xBF);
    func_02089414(self->canvas, 0);
    func_020894c4(self->canvas, 0.5f, 5.0f);
    self->front = self->buffers[0];
    self->back  = self->buffers[1];
    func_ov014_021fdd84(self, 6, 10);
    func_ov014_021fdc24(self, 6, 10, 0);
    func_02026cbc(self->ctx, 0x3C);
    self->state  = 1;
    self->redraw = 1;
    func_020271bc(self->ctx, 0x64, 0x3EBF);
    tex       = func_020846fc(data_020fea78, 6, 11);
    self->map = (u8 *) tex + tex->offset + tex->colors * 2;
    number    = func_02027dd4(self->ctx);
    func_0209a0c8(data_ov014_021fe888, number);
    self->number = number % 10 + 0x7F;
    SetMarks(self);
    func_01ff987c(archive);
    return 1;
}
