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
s32 func_02007944(void *);
s32 func_02007a5c(void *, s32);
s32 func_02009554(void *, s32);
s32 func_0202694c(void *, s32, s32, void *, s32);
s32 func_02026bdc(void *, s32);
s32 func_02026c20(void *, s32);
s32 func_02026cd4(void *);
s32 func_02026e0c(void *, s32);
s32 func_02026e68(void *, s32);
s32 func_020270dc(void *, s32, s32);
s32 func_02027cf4(void *);
s32 func_02064c2c(Obj *);
s32 func_02064c80(Obj *);
s32 func_02064da0(Obj *);
s32 func_0208115c(void *, s32, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s32, void *, void *, void *);
s32 func_02083420(void *, s32, s32);
s32 func_020834fc(void *, s32, s32, s32, s32);
s32 func_02083c54(void *, s32, s32, s32, s32);
Tex *func_020842ac(void *, s32, s32);
s32 func_02088f64(void *, s32, s32, s32);
s32 func_02088fac(void *, s32, s32, s32, s32);
s32 func_02088fc4(void *, s32);
s32 func_02089074(void *, f32, f32);
s32 func_02089d68(void *, s32, s32, s32, void *, ...);
s32 func_0208a028(void *, s32);
s32 func_020979f4(void *, s32);
s32 func_0209a0c0(void *, ...);
s32 func_ov014_021fcc40(Obj *);
s32 func_ov014_021fdba4(Obj *, s32, s32, s32);
s32 func_ov014_021fdd04(Obj *, s32, s32);
s32 func_ov014_021fe028(Obj *);
s32 func_ov014_021fe10c(Obj *);
s32 func_ov014_021fe2dc(Obj *);
extern u8 data_020fd840[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_02101b44[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];
extern const s16 data_ov014_021fe4f8[];
extern const Point data_ov014_021fe50c[];
extern u8 data_ov014_021fe774[];
extern u8 data_ov014_021fe790[];
extern u8 data_ov014_021fe7ac[];
extern u8 data_ov014_021fe7b8[];
extern u8 data_ov014_021fe7c0[];
extern u8 data_ov014_021fe7cc[];
extern u8 data_ov014_021fe7d8[];
extern u8 data_ov014_021fe7e8[];
extern u8 data_ov014_021fe7f4[];
extern u8 data_ov014_021fe800[];
extern u8 data_ov014_021fe808[];
extern u8 data_ov014_021fe81c[];
extern u8 data_ov014_021fe828[];
extern u8 data_ov014_021fe840[];
extern u8 data_ov014_021fe854[];
extern u8 data_ov014_021fe868[];
extern u8 data_ov014_021fe880[];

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
            first += data_ov014_021fe4f8[k];
        }
        for (n = 0; n < data_ov014_021fe4f8[digit]; n++) {
            self->marks[self->markCount].x     = data_ov014_021fe50c[first + n].x;
            self->marks[self->markCount].y     = i * 0x48 + data_ov014_021fe50c[first + n].y + 8;
            self->marks[self->markCount].digit = i;
            self->markCount++;
        }
    }
}

s32 func_ov014_021fcc60(Obj *self) {
    s32 archive[68];
    Tex *tex;
    s32 number;

    func_02026cd4(self->ctx);
    func_02026e0c(self->ctx, 0x22);
    func_02026e68(self->ctx, 2);
    func_ov014_021fcc40(self);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    func_0208115c(data_0210bc08, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_02007944(data_020fda08);
    func_02007a5c(data_020fda08, 0);
    func_02064c2c(self);
    func_02064da0(self);
    if (func_020979f4(data_0211018c, 0x3F) != 0) {
        self->kind = 2;
    } else if (func_020979f4(data_0211018c, 0xD) != 0) {
        self->kind = 1;
    } else {
        self->kind = 0;
    }
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(archive);
    func_01ff9880(archive, data_ov014_021fe774, data_ov014_021fe790);
    if (self->kind == 2) {
        func_02082f9c(data_020fe578, 6, 11, data_ov014_021fe7ac, data_ov014_021fe7b8, archive);
    }
    if (self->kind == 1) {
        func_02082f9c(data_020fe578, 6, 11, data_ov014_021fe7c0, data_ov014_021fe7b8, archive);
    } else {
        func_02082f9c(data_020fe578, 6, 11, data_ov014_021fe7cc, data_ov014_021fe7b8, archive);
    }
    func_020834fc(data_020fe578, 6, 11, -1, -1);
    func_02082f9c(data_020fe578, 6, 10, data_ov014_021fe7d8, data_ov014_021fe7e8, archive);
    func_020834fc(data_020fe578, 6, 10, -1, -1);
    func_02082f9c(data_020fe578, 6, 12, data_ov014_021fe7f4, data_ov014_021fe800, archive);
    func_020834fc(data_020fe578, 6, 12, -1, -1);
    func_01ff98f8(archive);
    func_ov014_021fe028(self);
    func_02088f64(self->canvas, 0, 0, 0);
    func_02088fac(self->canvas, 0, 0, 0xFF, 0xBF);
    func_02088fc4(self->canvas, 0);
    func_02089074(self->canvas, 0.5f, 5.0f);
    self->front = self->buffers[0];
    self->back  = self->buffers[1];
    func_ov014_021fdd04(self, 6, 10);
    func_ov014_021fdba4(self, 6, 10, 0);
    func_02026bdc(self->ctx, 0x3C);
    self->state  = 1;
    self->redraw = 1;
    func_020270dc(self->ctx, 0x64, 0x3EBF);
    tex       = func_020842ac(data_020fe578, 6, 11);
    self->map = (u8 *) tex + tex->offset + tex->colors * 2;
    number    = func_02027cf4(self->ctx);
    func_0209a0c0(data_ov014_021fe808, number);
    self->number = number % 10 + 0x7F;
    SetMarks(self);
    func_01ff987c(archive);
    return 1;
}
