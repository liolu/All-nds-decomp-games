#include "m2c.h"

typedef struct {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
} Rect;

typedef struct {
    u8 unk_000[0xC];
    s32 state;
    s16 *result;
    s32 gauge[2];
    f32 ratio;
    u8 unk_020[0x2D0];
    u8 list[0x132];
    u8 visible;
    u8 unk_423[0xE9];
    s16 side;
    s16 scroll;
    u8 unk_510[0x18];
    s16 bar;
    s16 count;
    s16 rows;
    s16 cursor;
    u8 unk_530[2];
    s16 touchX;
    s16 touchY;
    s16 startBar;
    u8 unk_538[2];
    s16 accepted;
    s32 timer;
    u8 unk_540[0xC];
    u16 icon;
    s16 delay;
} Obj;

typedef struct {
    u8 unk_000[0x1D8];
    u8 shown;
} Menu;

typedef struct {
    u8 unk_00[0x32];
    s16 unk_32;
} Flags;

typedef struct {
    u8 unk_00[0x7A];
    s16 y[2];
} Offset;

void func_020b5904(void *);
s32 func_02098d00(void *);
void func_02050b04(void *, s32, s16, u16);
void func_0209ced0(void *, s32);
s32 func_0209cf28(void *);
s32 func_02051120(void *, s32);
void func_0204e038(void *, s32, s32);
void func_0204e33c(void *, s32, s32);
void func_02087874(void *);
void func_020874c0(void *);
s32 func_020874f8(void *);
void func_0205ddd8(void *);
void func_0205ddcc(void *);
void func_020589f0(void *, s32, s16);
s32 func_02058b70(void *);
void func_0204e3e4(void *, s32, s16);
void func_020b56dc(void *, s32, s16, s32);
void func_020b5870(void *, s16);
void func_020b58a0(void *, s16);
void func_020b58d8(void *);
void func_0209d4a8(void *, s8);
void func_0209d4b0(void *);
void func_0209d0d0(void *);
void func_0205860c(Obj *);
void func_0209d654(void *, s16 *, s16 *);
void func_0209d664(void *, s16 *, s16 *, f32);
s32 func_020098f0(void *, Rect *);
s32 func_02009884(void *, Rect *);
u16 func_020099b4(void *);
u16 func_020099f4(void *);
s32 func_02057fe0(Obj *);
u8 func_020993fc(void *, s32);
void func_02059324(void *, s32);
void func_02059318(void *);
void func_0200a0f4(void *, s32, s32);
s32 func_020b5958(void *, s32);
void func_0208f5c4(void *, s16, s32);
void func_0208f67c(void *, s16, s32);
void func_0208f394(void *, s16, s32, s32, s32);
void func_0208f4bc(void *, s16, s32, s16, s16, s32, s16);
s32 func_020095e8(void *, s32);
void func_0204e3d8(void *, s16);
void func_0208b83c(void *, s32);
void func_020581f0(Obj *, s32);
void func_020b57bc(void *);
void func_0204e3f4(void *);

extern Menu data_021012b4;
extern u8 data_02107b98[];
extern u8 data_02102d5c[];
extern u8 data_02101a58[];
extern u8 data_021032fc[];
extern Flags data_02103d5c;
extern Offset data_02102e5c;
extern u8 data_02100d3a[];
extern u8 data_02113694[];
extern u8 data_02101140[];
extern const s16 data_020e3f9c[][4];
extern u8 data_0210ac48[];
extern u8 data_02100d20[];
extern u8 data_02105024[];

static inline s16 GetSide(Obj *self) {
    return func_02098d00(data_02107b98) != 0 && self->side != 0;
}

s32 func_02056f48(Obj *self) {
    s32 result;

    result              = 0;
    data_021012b4.shown = 0;
    if (self->delay > 0) {
        self->delay--;
        return result;
    }
    switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 1: {
            s16 side = GetSide(self);

            func_02050b04(data_02102d5c, side == 0 ? 1 : 0, -16, 10);
            func_02050b04(data_02102d5c, side, -8, 10);
            self->state = 2;
            break;
        }
        case 2:
            func_0209ced0(self->gauge, 1);
            self->state = 3;
            break;
        case 3:
            if (func_0209cf28(self->gauge) != 0) {
                self->state = 4;
            }
            break;
        case 4: {
            s16 side  = GetSide(self);
            s32 other = side == 0 ? 1 : 0;

            if (func_02051120(data_02102d5c, other) != 0) {
                void *timer;

                func_0204e038(data_02102d5c, other, 0);
                func_0204e33c(data_02102d5c, other, 0);
                func_02087874(data_02101a58);
                func_020874c0(data_02101a58);
                self->state = 5;
                timer       = data_021032fc;
                if (timer != NULL) {
                    func_0205ddd8(timer);
                }
            }
        }
        case 5:
            if (func_020874f8(data_02101a58) != 0) {
                func_020589f0(self->list, 1, func_02098d00(data_02107b98) != 0 && self->side != 0 ? 8 : 7);
                self->state = 6;
            }
            break;
        case 6:
            if (func_02058b70(self->list) != 0) {
                s16 side;
                s32 other;

                self->ratio = 0.0f;
                side        = GetSide(self);
                other       = side == 0 ? 1 : 0;
                func_02050b04(data_02102d5c, other, 0, 10);
                func_0204e3e4(data_02102d5c, side, 3);
                func_0204e3e4(data_02102d5c, other, 3);
                data_02103d5c.unk_32 = 1;
                func_020b56dc(&data_021012b4, 0, 4, 0);
                data_021012b4.shown = 0;
                func_020b5870(&data_021012b4, 7);
                func_020b58d8(&data_021012b4);
                self->visible         = 1;
                self->state           = 13;
                data_02102e5c.y[side] = 1;
                if (self->rows > 0) {
                    func_0209d4a8(self->gauge, 1);
                } else {
                    func_0209d4a8(self->gauge, 0);
                }
                func_0209d0d0(self->gauge);
                func_0205860c(self);
                self->state = 13;
            }
            break;
        case 13:
            self->state = 14;
            break;
        case 14:
            self->state = 15;
            break;
        case 15: {
            Rect hit;
            Rect area;
            s16 y;
            s16 x;
            s16 y1;
            s16 x1;
            s16 y2;
            s16 x2;
            s16 scroll;
            s16 cursor;
            s32 changed;

            changed = 0;
            scroll  = self->scroll;
            cursor  = self->cursor;
            func_0209d654(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x1F;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_020098f0(data_02100d3a, &hit) != 0) {
                self->touchX = func_020099b4(data_02100d3a);
                self->touchY = func_020099f4(data_02100d3a);
                self->state  = 16;
                func_0209d654(self->gauge, &y1, &x1);
                func_0209d664(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
            } else if (func_02057fe0(self) == 0) {
                if (func_020098f0(data_02100d3a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_020099b4(data_02100d3a);
                    touch = func_020099f4(data_02100d3a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (self->count > row) {
                        changed = 1;
                        func_02059324(self->list, func_020993fc(data_02113694, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_020993fc(data_02113694, row);

                        func_02059324(self->list, id);
                        if (id != 0xFF) {
                            func_0200a0f4(data_02101140, 1, 8);
                        }
                    }
                    self->cursor = row;
                } else {
                    data_021012b4.shown = 1;
                    if (func_020b5958(&data_021012b4, 1) == 7) {
                        *self->result = -1;
                        self->state   = 21;
                        self->delay   = 10;
                    }
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a0f4(data_02101140, 0, 8);
                func_020b58a0(&data_021012b4, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_0205860c(self);
            }
            break;
        }
        case 16: {
            s16 y1;
            s16 x1;
            s16 y2;
            s16 x2;
            Rect area;

            func_0209d664(self->gauge, &y1, &x1, 0.0f);
            func_0209d664(self->gauge, &y2, &x2, 1.0f);
            area.x0 = x1;
            area.y0 = y1;
            area.x1 = x2 + 0x20;
            area.y1 = y1 + 0x20;
            if (func_02009884(data_02100d3a, &area) != 0) {
                s16 scroll = self->scroll;
                s16 touch;
                f32 ratio;
                f32 offset;

                func_020099b4(data_02100d3a);
                touch     = func_020099f4(data_02100d3a);
                self->bar = self->startBar + (touch - self->touchY);
                if (self->bar < 0) {
                    self->bar = 0;
                }
                if (self->bar >= x2 - x1) {
                    self->bar = x2 - x1;
                }
                ratio = (f32) self->bar / (f32) (x2 - x1);
                if (ratio < 0.0f) {
                    ratio = 0.0f;
                }
                if (ratio >= 1.0f) {
                    ratio = 1.0f;
                }
                if (self->count > 6) {
                    self->ratio = ratio;
                } else {
                    self->ratio = 0.0f;
                }
                offset = (f32) (self->rows * 18);
                offset *= ratio;
                self->scroll = offset;
                if (self->scroll != scroll) {
                    func_0205860c(self);
                }
            } else {
                self->state = 15;
            }
            break;
        }
        case 17:
            func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][0], 0);
            func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][2], 0);
            func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][0], 0);
            func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][2], 0);
            func_0208f394(data_0210ac48, data_020e3f9c[self->icon][0], 0, 0, 0);
            func_0208f394(data_0210ac48, data_020e3f9c[self->icon][2], 0, 0, 0);
            func_0208f4bc(data_0210ac48, data_020e3f9c[self->icon][0], 0, 0x18, 0xD0, 0xC0004000, -1);
            func_0208f4bc(data_0210ac48, data_020e3f9c[self->icon][2], 0, 0x68, 0xD0, 0xC0004000, -1);
            self->state = 18;
            break;
        case 18: {
            Rect yes;
            Rect no;
            Rect hit;
            Rect area;
            s16 y;
            s16 x;
            s16 y1;
            s16 x1;
            s16 y2;
            s16 x2;
            s16 scroll;
            s16 cursor;
            s32 changed;

            yes.x0 = 0xD0;
            yes.y0 = 0x18;
            yes.y1 = 0x58;
            yes.x1 = 0xF0;
            no.x0  = 0xD0;
            no.y0  = 0x68;
            no.y1  = 0xA8;
            no.x1  = 0xF0;
            if (func_020098f0(data_02100d3a, &yes) != 0 || func_020095e8(data_02100d20, 4) != 0 ||
                func_020095e8(data_02100d20, 9) != 0) {
                func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][0], 0);
                func_0208f394(data_0210ac48, data_020e3f9c[self->icon][1], 0, 0, 0);
                func_0208f4bc(data_0210ac48, data_020e3f9c[self->icon][1], 0, 0x18, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 1;
                func_0200a0f4(data_02101140, 0, 8);
            } else if (func_020098f0(data_02100d3a, &no) != 0) {
                func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][2], 0);
                func_0208f394(data_0210ac48, data_020e3f9c[self->icon][3], 0, 0, 0);
                func_0208f4bc(data_0210ac48, data_020e3f9c[self->icon][3], 0, 0x68, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 0;
                func_0200a0f4(data_02101140, 2, 8);
            }
            changed = 0;
            scroll  = self->scroll;
            cursor  = self->cursor;
            func_0209d654(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x1F;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_020098f0(data_02100d3a, &hit) != 0) {
                self->touchX = func_020099b4(data_02100d3a);
                self->touchY = func_020099f4(data_02100d3a);
                self->state  = 16;
                func_0209d654(self->gauge, &y1, &x1);
                func_0209d664(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
                self->timer    = 0;
                self->accepted = 0;
                func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][0], 0);
                func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][1], 0);
                func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][2], 0);
                func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][3], 0);
                func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][0], 0);
                func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][1], 0);
                func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][2], 0);
                func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][3], 0);
                func_0204e3d8(data_02102d5c, 0x7FFF);
                if (self->accepted == 1) {
                    *self->result = func_020993fc(data_02113694, self->cursor);
                } else {
                    func_020b5870(&data_021012b4, 7);
                }
            } else if (func_02057fe0(self) == 0) {
                if (func_020098f0(data_02100d3a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_020099b4(data_02100d3a);
                    touch = func_020099f4(data_02100d3a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (row != self->cursor && row < self->count) {
                        changed = 1;
                        func_02059324(self->list, func_020993fc(data_02113694, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_020993fc(data_02113694, row);

                        if (id == 0xFF) {
                            row = self->cursor;
                        } else {
                            func_0200a0f4(data_02101140, 1, 8);
                            func_02059324(self->list, id);
                        }
                    }
                    self->cursor = row;
                } else if (func_020b5958(&data_021012b4, 1) == 7) {
                    *self->result = -1;
                    self->state   = 21;
                    self->delay   = 10;
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a0f4(data_02101140, 0, 8);
                func_020b58a0(&data_021012b4, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_0205860c(self);
            }
            break;
        }
        case 19:
            if (self->timer > 10) {
                self->state = 20;
            }
            self->timer++;
            break;
        case 20:
            func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][0], 0);
            func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][1], 0);
            func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][2], 0);
            func_0208f5c4(data_0210ac48, data_020e3f9c[self->icon][3], 0);
            func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][0], 0);
            func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][1], 0);
            func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][2], 0);
            func_0208f67c(data_0210ac48, data_020e3f9c[self->icon][3], 0);
            func_0204e3d8(data_02102d5c, 0x7FFF);
            if (self->accepted == 1) {
                self->state   = 21;
                *self->result = func_020993fc(data_02113694, self->cursor);
            } else {
                self->state = 14;
                func_020b5870(&data_021012b4, 7);
            }
            break;
        case 21: {
            s16 side = GetSide(self);

            func_02050b04(data_02102d5c, side == 0 ? 1 : 0, -16, 10);
            func_02059318(self->list);
            func_0208b83c(data_02105024, 0);
            self->state = 23;
            func_020581f0(self, -1);
            func_0209d4b0(self->gauge);
            data_02102e5c.y[side] = 0;
            func_020b57bc(&data_021012b4);
            break;
        }
        case 23: {
            s16 side = GetSide(self);

            if (func_02051120(data_02102d5c, side == 0 ? 1 : 0) != 0) {
                void *timer;

                self->visible = 0;
                timer         = data_021032fc;
                result        = 2;
                if (timer != NULL) {
                    func_0205ddcc(timer);
                }
            }
            break;
        }
    }
    func_020b5904(&data_021012b4);
    func_0204e3f4(data_02102d5c);
    return result;
}
