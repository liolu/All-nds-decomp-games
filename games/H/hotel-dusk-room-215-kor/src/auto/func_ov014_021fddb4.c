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
void func_0200791c(void *);
void func_02007a34(void *, s32);
s32 func_0200952c(void *, s32);
void func_020273c4(void *, s32, s32, void *, s32);
void func_02027654(void *, s32);
void func_02027698(void *, s32);
void func_0202774c(void *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
void func_02027b54(void *, s32, s32);
s32 func_0202876c(void *);
void func_020657f4(Obj *);
void func_02065848(Obj *);
void func_02065968(Obj *);
void func_02081e7c(void *, s32, s32);
s32 func_02082270(void *, s32);
void func_02083cbc(void *, s32, s32, void *, void *, void *);
void func_02084140(void *, s32, s32);
void func_0208421c(void *, s32, s32, s32, s32);
void func_02084974(void *, s32, s32, s32, s32);
Tex *func_02084fcc(void *, s32, s32);
void func_02089c84(void *, s32, s32, s32);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d94(void *, f32, f32);
void func_0208aa88(void *, s32, s32, s32, void *, ...);
void func_0208ad44(void *, s32);
s32 func_02099458(void *, s32);
void func_0209bb68(void *, ...);
void func_ov014_021fd740(Obj *);
void func_ov014_021fe6a4(Obj *, s32, s32, s32);
void func_ov014_021fe804(Obj *, s32, s32);
void func_ov014_021feb14(Obj *);
void func_ov014_021fec00(Obj *);
void func_ov014_021fedd0(Obj *);
extern u8 data_020fdc80[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];
extern const s16 data_ov014_021fefe8[];
extern const Point data_ov014_021feffc[];
extern u8 data_ov014_021ff1f0[];
extern u8 data_ov014_021ff20c[];
extern u8 data_ov014_021ff228[];
extern u8 data_ov014_021ff234[];
extern u8 data_ov014_021ff23c[];
extern u8 data_ov014_021ff248[];
extern u8 data_ov014_021ff254[];
extern u8 data_ov014_021ff264[];
extern u8 data_ov014_021ff270[];
extern u8 data_ov014_021ff27c[];
extern u8 data_ov014_021ff284[];
extern u8 data_ov014_021ff298[];
extern u8 data_ov014_021ff2a4[];
extern u8 data_ov014_021ff2bc[];
extern u8 data_ov014_021ff2d0[];
extern u8 data_ov014_021ff2e4[];
extern u8 data_ov014_021ff2fc[];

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
            first += data_ov014_021fefe8[k];
        }
        for (n = 0; n < data_ov014_021fefe8[digit]; n++) {
            self->marks[self->markCount].x     = data_ov014_021feffc[first + n].x;
            self->marks[self->markCount].y     = i * 0x48 + data_ov014_021feffc[first + n].y + 8;
            self->marks[self->markCount].digit = i;
            self->markCount++;
        }
    }
}

s32 func_ov014_021fddb4(Obj *self) {
    s32 result = 0;

    func_02065848(self);
    func_ov014_021fec00(self);
    switch (self->state) {
        case 0:
            break;
        case 1:
            func_ov014_021fedd0(self);
            if (self->redraw != 0) {
                self->redraw = 0;
                func_020273c4(self->ctx, 6, 10, self->front, 0xC000);
            }
            break;
        case 2:
            break;
        case 3:
            if (func_02082270(data_0210c074, 0) != 0) {
                self->unk_2B8 = 0;
                self->redraw  = 0;
                result        = 2;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    func_0208ad44(data_02101f88, 0);
                    func_0208aa88(data_02101f88, 0, 0x20, 0x20, data_ov014_021ff298, self->number);
                    func_0208aa88(data_02101f88, 0, 0x20, 0x30, data_ov014_021ff2a4);
                    func_0208aa88(data_02101f88, 0, 0x20, 0x40, data_ov014_021ff2bc);
                    func_0208aa88(data_02101f88, 0, 0x20, 0x50, data_ov014_021ff2d0);
                    func_0208aa88(data_02101f88, 0, 0x20, 0x60, data_ov014_021ff2e4);
                    switch (self->redraw) {
                        case 0:
                            func_0208aa88(data_02101f88, 0, 0x10, 0x30, data_ov014_021ff2fc);
                            break;
                        case 1:
                            func_0208aa88(data_02101f88, 0, 0x10, 0x40, data_ov014_021ff2fc);
                            break;
                        case 2:
                            func_0208aa88(data_02101f88, 0, 0x10, 0x50, data_ov014_021ff2fc);
                            break;
                    }
                    if (func_0200952c(data_020fdc80, 3) != 0) {
                        self->redraw--;
                        if (self->redraw < 0) {
                            self->redraw = 2;
                        }
                    } else if (func_0200952c(data_020fdc80, 2) != 0) {
                        self->redraw++;
                        if (self->redraw > 2) {
                            self->redraw = 0;
                        }
                    } else if (func_0200952c(data_020fdc80, 1) != 0) {
                        self->number++;
                        if (self->number > 0x88) {
                            self->number = 0x7F;
                        }
                    }
                    if (func_0200952c(data_020fdc80, 0) != 0) {
                        self->number--;
                        if (self->number < 0x7F) {
                            self->number = 0x88;
                        }
                    }
                    if (func_0200952c(data_020fdc80, 4) != 0) {
                        func_02027698(self->ctx, 0x3C);
                        func_0208ad44(data_02101f88, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        s32 archive[68];
                        Tex *tex;

                        func_02084974(data_020fe9bc, 6, 11, 1, 1);
                        func_02084140(data_020fe9bc, 6, 11);
                        func_01ff9878(archive);
                        func_01ff9880(archive, data_ov014_021ff1f0, data_ov014_021ff20c);
                        switch (self->redraw) {
                            case 0:
                                self->kind = 1;
                                func_02083cbc(data_020fe9bc, 6, 11, data_ov014_021ff23c, data_ov014_021ff234, archive);
                                break;
                            case 1:
                                self->kind = 0;
                                func_02083cbc(data_020fe9bc, 6, 11, data_ov014_021ff248, data_ov014_021ff234, archive);
                                break;
                            case 2:
                                self->kind = 2;
                                func_02083cbc(data_020fe9bc, 6, 11, data_ov014_021ff228, data_ov014_021ff234, archive);
                                break;
                        }
                        func_0208421c(data_020fe9bc, 6, 11, -1, -1);
                        func_01ff98f8(archive);
                        tex       = func_02084fcc(data_020fe9bc, 6, 11);
                        self->map = (u8 *) tex + tex->offset + tex->colors * 2;
                        func_02027654(self->ctx, 0x3C);
                        self->step   = 0;
                        self->redraw = 1;
                        func_020273c4(self->ctx, 6, 10, self->front, 0xC000);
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
