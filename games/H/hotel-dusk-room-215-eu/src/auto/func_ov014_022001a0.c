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
s32 func_020079d8(void *);
s32 func_02007af0(void *, s32);
s32 func_020095e8(void *, s32);
s32 func_020279e8(void *, s32, s32, void *, s32);
s32 func_02027c78(void *, s32);
s32 func_02027cbc(void *, s32);
s32 func_02027d70(void *);
s32 func_02027ea8(void *, s32);
s32 func_02027f04(void *, s32);
s32 func_02028178(void *, s32, s32);
s32 func_02028d90(void *);
s32 func_02065b1c(Obj *);
s32 func_02065b70(Obj *);
s32 func_02065c90(Obj *);
s32 func_02082970(void *, s32, s32);
s32 func_02082d64(void *, s32);
s32 func_020847b0(void *, s32, s32, void *, void *, void *);
s32 func_02084c34(void *, s32, s32);
s32 func_02084d10(void *, s32, s32, s32, s32);
s32 func_02085468(void *, s32, s32, s32, s32);
Tex *func_02085ac0(void *, s32, s32);
s32 func_0208a778(void *, s32, s32, s32);
s32 func_0208a7c0(void *, s32, s32, s32, s32);
s32 func_0208a7d8(void *, s32);
s32 func_0208a888(void *, f32, f32);
s32 func_0208b57c(void *, s32, s32, s32, void *, ...);
s32 func_0208b83c(void *, s32);
s32 func_020994f4(void *, s32);
s32 func_0209bc04(void *, ...);
s32 func_ov014_02200180(Obj *);
s32 func_ov014_022010e4(Obj *, s32, s32, s32);
s32 func_ov014_02201244(Obj *, s32, s32);
s32 func_ov014_02201568(Obj *);
s32 func_ov014_02201654(Obj *);
s32 func_ov014_02201824(Obj *);
extern u8 data_02100d20[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_0210f110[];
extern u8 data_02113694[];
extern const s16 data_ov014_02201a40[];
extern const Point data_ov014_02201a54[];
extern u8 data_ov014_02201cb4[];
extern u8 data_ov014_02201cd0[];
extern u8 data_ov014_02201cec[];
extern u8 data_ov014_02201cf8[];
extern u8 data_ov014_02201d00[];
extern u8 data_ov014_02201d0c[];
extern u8 data_ov014_02201d18[];
extern u8 data_ov014_02201d28[];
extern u8 data_ov014_02201d34[];
extern u8 data_ov014_02201d40[];
extern u8 data_ov014_02201d48[];
extern u8 data_ov014_02201d5c[];
extern u8 data_ov014_02201d68[];
extern u8 data_ov014_02201d80[];
extern u8 data_ov014_02201d94[];
extern u8 data_ov014_02201da8[];
extern u8 data_ov014_02201dc0[];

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
            first += data_ov014_02201a40[k];
        }
        for (n = 0; n < data_ov014_02201a40[digit]; n++) {
            self->marks[self->markCount].x     = data_ov014_02201a54[first + n].x;
            self->marks[self->markCount].y     = i * 0x48 + data_ov014_02201a54[first + n].y + 8;
            self->marks[self->markCount].digit = i;
            self->markCount++;
        }
    }
}

s32 func_ov014_022001a0(Obj *self) {
    s32 archive[68];
    Tex *tex;
    s32 number;

    func_02027d70(self->ctx);
    func_02027ea8(self->ctx, 0x22);
    func_02027f04(self->ctx, 2);
    func_ov014_02200180(self);
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    func_02082970(data_0210f110, 0, 0);
    *(volatile u32 *) 0x04000000 &= ~0xE000;
    *(volatile u32 *) 0x04001000 &= ~0xE000;
    *(volatile u16 *) 0x04000048 &= ~0x3F;
    *(volatile u16 *) 0x04001048 &= ~0x3F;
    func_020079d8(data_02100ee8);
    func_02007af0(data_02100ee8, 0);
    func_02065b1c(self);
    func_02065c90(self);
    if (func_020994f4(data_02113694, 0x3F) != 0) {
        self->kind = 2;
    } else if (func_020994f4(data_02113694, 0xD) != 0) {
        self->kind = 1;
    } else {
        self->kind = 0;
    }
    *(volatile u32 *) 0x04000000 &= ~0x1F00;
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1800;
    func_01ff9878(archive);
    func_01ff9880(archive, data_ov014_02201cb4, data_ov014_02201cd0);
    if (self->kind == 2) {
        func_020847b0(data_02101a58, 6, 11, data_ov014_02201cec, data_ov014_02201cf8, archive);
    }
    if (self->kind == 1) {
        func_020847b0(data_02101a58, 6, 11, data_ov014_02201d00, data_ov014_02201cf8, archive);
    } else {
        func_020847b0(data_02101a58, 6, 11, data_ov014_02201d0c, data_ov014_02201cf8, archive);
    }
    func_02084d10(data_02101a58, 6, 11, -1, -1);
    func_020847b0(data_02101a58, 6, 10, data_ov014_02201d18, data_ov014_02201d28, archive);
    func_02084d10(data_02101a58, 6, 10, -1, -1);
    func_020847b0(data_02101a58, 6, 12, data_ov014_02201d34, data_ov014_02201d40, archive);
    func_02084d10(data_02101a58, 6, 12, -1, -1);
    func_01ff98f8(archive);
    func_ov014_02201568(self);
    func_0208a778(self->canvas, 0, 0, 0);
    func_0208a7c0(self->canvas, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->canvas, 0);
    func_0208a888(self->canvas, 0.5f, 5.0f);
    self->front = self->buffers[0];
    self->back  = self->buffers[1];
    func_ov014_02201244(self, 6, 10);
    func_ov014_022010e4(self, 6, 10, 0);
    func_02027c78(self->ctx, 0x3C);
    self->state  = 1;
    self->redraw = 1;
    func_02028178(self->ctx, 0x64, 0x3EBF);
    tex       = func_02085ac0(data_02101a58, 6, 11);
    self->map = (u8 *) tex + tex->offset + tex->colors * 2;
    number    = func_02028d90(self->ctx);
    func_0209bc04(data_ov014_02201d48, number);
    self->number = number % 10 + 0x7F;
    SetMarks(self);
    func_01ff987c(archive);
    return 1;
}
