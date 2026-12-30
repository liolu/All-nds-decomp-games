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

void func_01ff9878(void *);
void func_01ff987c(void *);
void func_01ff9880(void *, void *, void *);
void func_01ff98f8(void *);
void func_020079d8(void *);
void func_02007af0(void *, s32);
s32 func_020095e8(void *, s32);
void func_020279e8(void *, s32, s32, void *, s32);
void func_02027c78(void *, s32);
void func_02027cbc(void *, s32);
void func_02027d70(void *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
void func_02028178(void *, s32, s32);
s32 func_02028d90(void *);
void func_02065b1c(Obj *);
void func_02065b70(Obj *);
void func_02065c90(Obj *);
void func_02082970(void *, s32, s32);
s32 func_02082d64(void *, s32);
void func_020847b0(void *, s32, s32, void *, void *, void *);
void func_02084c34(void *, s32, s32);
void func_02084d10(void *, s32, s32, s32, s32);
void func_02085468(void *, s32, s32, s32, s32);
Tex *func_02085ac0(void *, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
void func_0208b57c(void *, s32, s32, s32, void *, ...);
void func_0208b83c(void *, s32);
s32 func_020994f4(void *, s32);
void func_0209bc04(void *, ...);
void func_ov014_02200180(Obj *);
void func_ov014_022010e4(Obj *, s32, s32, s32);
void func_ov014_02201244(Obj *, s32, s32);
void func_ov014_02201568(Obj *);
void func_ov014_02201654(Obj *);
void func_ov014_02201824(Obj *);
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

s32 func_ov014_022007f4(Obj *self) {
    s32 result = 0;

    func_02065b70(self);
    func_ov014_02201654(self);
    switch (self->state) {
        case 0:
            break;
        case 1:
            func_ov014_02201824(self);
            if (self->redraw != 0) {
                self->redraw = 0;
                func_020279e8(self->ctx, 6, 10, self->front, 0xC000);
            }
            break;
        case 2:
            break;
        case 3:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->unk_2B8 = 0;
                self->redraw  = 0;
                result        = 2;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    func_0208b83c(data_02105024, 0);
                    func_0208b57c(data_02105024, 0, 0x20, 0x20, data_ov014_02201d5c, self->number);
                    func_0208b57c(data_02105024, 0, 0x20, 0x30, data_ov014_02201d68);
                    func_0208b57c(data_02105024, 0, 0x20, 0x40, data_ov014_02201d80);
                    func_0208b57c(data_02105024, 0, 0x20, 0x50, data_ov014_02201d94);
                    func_0208b57c(data_02105024, 0, 0x20, 0x60, data_ov014_02201da8);
                    switch (self->redraw) {
                        case 0:
                            func_0208b57c(data_02105024, 0, 0x10, 0x30, data_ov014_02201dc0);
                            break;
                        case 1:
                            func_0208b57c(data_02105024, 0, 0x10, 0x40, data_ov014_02201dc0);
                            break;
                        case 2:
                            func_0208b57c(data_02105024, 0, 0x10, 0x50, data_ov014_02201dc0);
                            break;
                    }
                    if (func_020095e8(data_02100d20, 3) != 0) {
                        self->redraw--;
                        if (self->redraw < 0) {
                            self->redraw = 2;
                        }
                    } else if (func_020095e8(data_02100d20, 2) != 0) {
                        self->redraw++;
                        if (self->redraw > 2) {
                            self->redraw = 0;
                        }
                    } else if (func_020095e8(data_02100d20, 1) != 0) {
                        self->number++;
                        if (self->number > 0x88) {
                            self->number = 0x7F;
                        }
                    }
                    if (func_020095e8(data_02100d20, 0) != 0) {
                        self->number--;
                        if (self->number < 0x7F) {
                            self->number = 0x88;
                        }
                    }
                    if (func_020095e8(data_02100d20, 4) != 0) {
                        func_02027cbc(self->ctx, 0x3C);
                        func_0208b83c(data_02105024, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        s32 archive[68];
                        Tex *tex;

                        func_02085468(data_02101a58, 6, 11, 1, 1);
                        func_02084c34(data_02101a58, 6, 11);
                        func_01ff9878(archive);
                        func_01ff9880(archive, data_ov014_02201cb4, data_ov014_02201cd0);
                        switch (self->redraw) {
                            case 0:
                                self->kind = 1;
                                func_020847b0(data_02101a58, 6, 11, data_ov014_02201d00, data_ov014_02201cf8, archive);
                                break;
                            case 1:
                                self->kind = 0;
                                func_020847b0(data_02101a58, 6, 11, data_ov014_02201d0c, data_ov014_02201cf8, archive);
                                break;
                            case 2:
                                self->kind = 2;
                                func_020847b0(data_02101a58, 6, 11, data_ov014_02201cec, data_ov014_02201cf8, archive);
                                break;
                        }
                        func_02084d10(data_02101a58, 6, 11, -1, -1);
                        func_01ff98f8(archive);
                        tex       = func_02085ac0(data_02101a58, 6, 11);
                        self->map = (u8 *) tex + tex->offset + tex->colors * 2;
                        func_02027c78(self->ctx, 0x3C);
                        self->step   = 0;
                        self->redraw = 1;
                        func_020279e8(self->ctx, 6, 10, self->front, 0xC000);
                        SetMarks(self);
                        self->state = 1;
                        func_01ff987c(archive);
                    }
                    break;
            }
            break;
    }
    return result;
}
