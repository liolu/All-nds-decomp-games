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
void func_0200792c(void *);
void func_02007a44(void *, s32);
s32 func_0200953c(void *, s32);
void func_02026a2c(void *, s32, s32, void *, s32);
void func_02026cbc(void *, s32);
void func_02026d00(void *, s32);
void func_02026db4(void *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
void func_020271bc(void *, s32, s32);
s32 func_02027dd4(void *);
void func_020650e0(Obj *);
void func_02065134(Obj *);
void func_02065254(Obj *);
void func_020815ac(void *, s32, s32);
s32 func_020819a0(void *, s32);
void func_020833ec(void *, s32, s32, void *, void *, void *);
void func_02083870(void *, s32, s32);
void func_0208394c(void *, s32, s32, s32, s32);
void func_020840a4(void *, s32, s32, s32, s32);
Tex *func_020846fc(void *, s32, s32);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_020894c4(void *, f32, f32);
void func_0208a12c(void *, s32, s32, s32, void *, ...);
void func_0208a3ac(void *, s32);
s32 func_020979fc(void *, s32);
void func_0209a0c8(void *, ...);
void func_ov014_021fccc0(Obj *);
void func_ov014_021fdc24(Obj *, s32, s32, s32);
void func_ov014_021fdd84(Obj *, s32, s32);
void func_ov014_021fe0a8(Obj *);
void func_ov014_021fe18c(Obj *);
void func_ov014_021fe35c(Obj *);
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

s32 func_ov014_021fd334(Obj *self) {
    s32 result = 0;

    func_02065134(self);
    func_ov014_021fe18c(self);
    switch (self->state) {
        case 0:
            break;
        case 1:
            func_ov014_021fe35c(self);
            if (self->redraw != 0) {
                self->redraw = 0;
                func_02026a2c(self->ctx, 6, 10, self->front, 0xC000);
            }
            break;
        case 2:
            break;
        case 3:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                self->unk_2B8 = 0;
                self->redraw  = 0;
                result        = 2;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 1:
                    func_0208a3ac(data_02102044, 0);
                    func_0208a12c(data_02102044, 0, 0x20, 0x20, data_ov014_021fe89c, self->number);
                    func_0208a12c(data_02102044, 0, 0x20, 0x30, data_ov014_021fe8a8);
                    func_0208a12c(data_02102044, 0, 0x20, 0x40, data_ov014_021fe8c0);
                    func_0208a12c(data_02102044, 0, 0x20, 0x50, data_ov014_021fe8d4);
                    func_0208a12c(data_02102044, 0, 0x20, 0x60, data_ov014_021fe8e8);
                    switch (self->redraw) {
                        case 0:
                            func_0208a12c(data_02102044, 0, 0x10, 0x30, data_ov014_021fe900);
                            break;
                        case 1:
                            func_0208a12c(data_02102044, 0, 0x10, 0x40, data_ov014_021fe900);
                            break;
                        case 2:
                            func_0208a12c(data_02102044, 0, 0x10, 0x50, data_ov014_021fe900);
                            break;
                    }
                    if (func_0200953c(data_020fdd40, 3) != 0) {
                        self->redraw--;
                        if (self->redraw < 0) {
                            self->redraw = 2;
                        }
                    } else if (func_0200953c(data_020fdd40, 2) != 0) {
                        self->redraw++;
                        if (self->redraw > 2) {
                            self->redraw = 0;
                        }
                    } else if (func_0200953c(data_020fdd40, 1) != 0) {
                        self->number++;
                        if (self->number > 0x88) {
                            self->number = 0x7F;
                        }
                    }
                    if (func_0200953c(data_020fdd40, 0) != 0) {
                        self->number--;
                        if (self->number < 0x7F) {
                            self->number = 0x88;
                        }
                    }
                    if (func_0200953c(data_020fdd40, 4) != 0) {
                        func_02026d00(self->ctx, 0x3C);
                        func_0208a3ac(data_02102044, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        s32 archive[68];
                        Tex *tex;

                        func_020840a4(data_020fea78, 6, 11, 1, 1);
                        func_02083870(data_020fea78, 6, 11);
                        func_01ff9878(archive);
                        func_01ff9880(archive, data_ov014_021fe7f4, data_ov014_021fe810);
                        switch (self->redraw) {
                            case 0:
                                self->kind = 1;
                                func_020833ec(data_020fea78, 6, 11, data_ov014_021fe840, data_ov014_021fe838, archive);
                                break;
                            case 1:
                                self->kind = 0;
                                func_020833ec(data_020fea78, 6, 11, data_ov014_021fe84c, data_ov014_021fe838, archive);
                                break;
                            case 2:
                                self->kind = 2;
                                func_020833ec(data_020fea78, 6, 11, data_ov014_021fe82c, data_ov014_021fe838, archive);
                                break;
                        }
                        func_0208394c(data_020fea78, 6, 11, -1, -1);
                        func_01ff98f8(archive);
                        tex       = func_020846fc(data_020fea78, 6, 11);
                        self->map = (u8 *) tex + tex->offset + tex->colors * 2;
                        func_02026cbc(self->ctx, 0x3C);
                        self->step   = 0;
                        self->redraw = 1;
                        func_02026a2c(self->ctx, 6, 10, self->front, 0xC000);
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
