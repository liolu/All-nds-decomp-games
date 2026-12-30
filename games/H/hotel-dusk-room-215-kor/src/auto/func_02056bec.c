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

void func_020b50b4(void *);
s32 func_02098c64(void *);
void func_020507a0(void *, s32, s16, u16);
void func_0209ce38(void *, s32);
s32 func_0209ce90(void *);
s32 func_02050dbc(void *, s32);
void func_0204dccc(void *, s32, s32);
void func_0204dfd0(void *, s32, s32);
void func_02086d80(void *);
void func_020869cc(void *);
s32 func_02086a04(void *);
void func_0205da90(void *);
void func_0205da84(void *);
void func_02058694(void *, s32, s16);
s32 func_02058814(void *);
void func_0204e078(void *, s32, s16);
void func_020b4e8c(void *, s32, s16, s32);
void func_020b5020(void *, s16);
void func_020b5050(void *, s16);
void func_020b5088(void *);
void func_0209d410(void *, s8);
void func_0209d418(void *);
void func_0209d038(void *);
void func_020582b0(Obj *);
void func_0209d5bc(void *, s16 *, s16 *);
void func_0209d5cc(void *, s16 *, s16 *, f32);
s32 func_02009834(void *, Rect *);
s32 func_020097c8(void *, Rect *);
u16 func_020098f8(void *);
u16 func_02009938(void *);
s32 func_02057c84(Obj *);
u8 func_02099360(void *, s32);
void func_02058fc8(void *, s32);
void func_02058fbc(void *);
void func_0200a038(void *, s32, s32);
s32 func_020b5108(void *, s32);
void func_0208f618(void *, s16, s32);
void func_0208f6d0(void *, s16, s32);
void func_0208f3e8(void *, s16, s32, s32, s32);
void func_0208f510(void *, s16, s32, s16, s16, s32, s16);
s32 func_0200952c(void *, s32);
void func_0204e06c(void *, s16);
void func_0208ad44(void *, s32);
void func_02057e94(Obj *, s32);
void func_020b4f6c(void *);
void func_0204e088(void *);

extern Menu data_020fe218;
extern u8 data_02104afc[];
extern u8 data_020ffcc0[];
extern u8 data_020fe9bc[];
extern u8 data_02100260[];
extern Flags data_02100cc0;
extern Offset data_020ffdc0;
extern u8 data_020fdc9a[];
extern u8 data_021105f8[];
extern u8 data_020fe0a0[];
extern const s16 data_020e21b4[][4];
extern u8 data_02107bac[];
extern u8 data_020fdc80[];
extern u8 data_02101f88[];

static inline s16 GetSide(Obj *self) {
    return func_02098c64(data_02104afc) != 0 && self->side != 0;
}

s32 func_02056bec(Obj *self) {
    s32 result;

    result              = 0;
    data_020fe218.shown = 0;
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

            func_020507a0(data_020ffcc0, side == 0 ? 1 : 0, -16, 10);
            func_020507a0(data_020ffcc0, side, -8, 10);
            self->state = 2;
            break;
        }
        case 2:
            func_0209ce38(self->gauge, 1);
            self->state = 3;
            break;
        case 3:
            if (func_0209ce90(self->gauge) != 0) {
                self->state = 4;
            }
            break;
        case 4: {
            s16 side  = GetSide(self);
            s32 other = side == 0 ? 1 : 0;

            if (func_02050dbc(data_020ffcc0, other) != 0) {
                void *timer;

                func_0204dccc(data_020ffcc0, other, 0);
                func_0204dfd0(data_020ffcc0, other, 0);
                func_02086d80(data_020fe9bc);
                func_020869cc(data_020fe9bc);
                self->state = 5;
                timer       = data_02100260;
                if (timer != NULL) {
                    func_0205da90(timer);
                }
            }
        }
        case 5:
            if (func_02086a04(data_020fe9bc) != 0) {
                func_02058694(self->list, 1, func_02098c64(data_02104afc) != 0 && self->side != 0 ? 8 : 7);
                self->state = 6;
            }
            break;
        case 6:
            if (func_02058814(self->list) != 0) {
                s16 side;
                s32 other;

                self->ratio = 0.0f;
                side        = GetSide(self);
                other       = side == 0 ? 1 : 0;
                func_020507a0(data_020ffcc0, other, 0, 10);
                func_0204e078(data_020ffcc0, side, 3);
                func_0204e078(data_020ffcc0, other, 3);
                data_02100cc0.unk_32 = 1;
                func_020b4e8c(&data_020fe218, 0, 4, 0);
                data_020fe218.shown = 0;
                func_020b5020(&data_020fe218, 7);
                func_020b5088(&data_020fe218);
                self->visible         = 1;
                self->state           = 13;
                data_020ffdc0.y[side] = 1;
                if (self->rows > 0) {
                    func_0209d410(self->gauge, 1);
                } else {
                    func_0209d410(self->gauge, 0);
                }
                func_0209d038(self->gauge);
                func_020582b0(self);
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
            func_0209d5bc(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x1f;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_02009834(data_020fdc9a, &hit) != 0) {
                self->touchX = func_020098f8(data_020fdc9a);
                self->touchY = func_02009938(data_020fdc9a);
                self->state  = 16;
                func_0209d5bc(self->gauge, &y1, &x1);
                func_0209d5cc(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
            } else if (func_02057c84(self) == 0) {
                if (func_02009834(data_020fdc9a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_020098f8(data_020fdc9a);
                    touch = func_02009938(data_020fdc9a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (self->count > row) {
                        changed = 1;
                        func_02058fc8(self->list, func_02099360(data_021105f8, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_02099360(data_021105f8, row);

                        func_02058fc8(self->list, id);
                        if (id != 0xFF) {
                            func_0200a038(data_020fe0a0, 1, 8);
                        }
                    }
                    self->cursor = row;
                } else {
                    data_020fe218.shown = 1;
                    if (func_020b5108(&data_020fe218, 1) == 7) {
                        *self->result = -1;
                        self->state   = 21;
                        self->delay   = 10;
                    }
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a038(data_020fe0a0, 0, 8);
                func_020b5050(&data_020fe218, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_020582b0(self);
            }
            break;
        }
        case 16: {
            s16 y1;
            s16 x1;
            s16 y2;
            s16 x2;
            Rect area;

            func_0209d5cc(self->gauge, &y1, &x1, 0.0f);
            func_0209d5cc(self->gauge, &y2, &x2, 1.0f);
            area.x0 = x1;
            area.y0 = y1;
            area.x1 = x2 + 0x20;
            area.y1 = y1 + 0x20;
            if (func_020097c8(data_020fdc9a, &area) != 0) {
                s16 scroll = self->scroll;
                s16 touch;
                f32 ratio;
                f32 offset;

                func_020098f8(data_020fdc9a);
                touch     = func_02009938(data_020fdc9a);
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
                    func_020582b0(self);
                }
            } else {
                self->state = 15;
            }
            break;
        }
        case 17:
            func_0208f618(data_02107bac, data_020e21b4[self->icon][0], 0);
            func_0208f618(data_02107bac, data_020e21b4[self->icon][2], 0);
            func_0208f6d0(data_02107bac, data_020e21b4[self->icon][0], 0);
            func_0208f6d0(data_02107bac, data_020e21b4[self->icon][2], 0);
            func_0208f3e8(data_02107bac, data_020e21b4[self->icon][0], 0, 0, 0);
            func_0208f3e8(data_02107bac, data_020e21b4[self->icon][2], 0, 0, 0);
            func_0208f510(data_02107bac, data_020e21b4[self->icon][0], 0, 0x18, 0xD0, 0xC0004000, -1);
            func_0208f510(data_02107bac, data_020e21b4[self->icon][2], 0, 0x68, 0xD0, 0xC0004000, -1);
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
            if (func_02009834(data_020fdc9a, &yes) != 0 || func_0200952c(data_020fdc80, 4) != 0 ||
                func_0200952c(data_020fdc80, 9) != 0) {
                func_0208f618(data_02107bac, data_020e21b4[self->icon][0], 0);
                func_0208f3e8(data_02107bac, data_020e21b4[self->icon][1], 0, 0, 0);
                func_0208f510(data_02107bac, data_020e21b4[self->icon][1], 0, 0x18, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 1;
                func_0200a038(data_020fe0a0, 0, 8);
            } else if (func_02009834(data_020fdc9a, &no) != 0) {
                func_0208f618(data_02107bac, data_020e21b4[self->icon][2], 0);
                func_0208f3e8(data_02107bac, data_020e21b4[self->icon][3], 0, 0, 0);
                func_0208f510(data_02107bac, data_020e21b4[self->icon][3], 0, 0x68, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 0;
                func_0200a038(data_020fe0a0, 2, 8);
            }
            changed = 0;
            scroll  = self->scroll;
            cursor  = self->cursor;
            func_0209d5bc(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x1F;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_02009834(data_020fdc9a, &hit) != 0) {
                self->touchX = func_020098f8(data_020fdc9a);
                self->touchY = func_02009938(data_020fdc9a);
                self->state  = 16;
                func_0209d5bc(self->gauge, &y1, &x1);
                func_0209d5cc(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
                self->timer    = 0;
                self->accepted = 0;
                func_0208f618(data_02107bac, data_020e21b4[self->icon][0], 0);
                func_0208f618(data_02107bac, data_020e21b4[self->icon][1], 0);
                func_0208f618(data_02107bac, data_020e21b4[self->icon][2], 0);
                func_0208f618(data_02107bac, data_020e21b4[self->icon][3], 0);
                func_0208f6d0(data_02107bac, data_020e21b4[self->icon][0], 0);
                func_0208f6d0(data_02107bac, data_020e21b4[self->icon][1], 0);
                func_0208f6d0(data_02107bac, data_020e21b4[self->icon][2], 0);
                func_0208f6d0(data_02107bac, data_020e21b4[self->icon][3], 0);
                func_0204e06c(data_020ffcc0, 0x7FFF);
                if (self->accepted == 1) {
                    *self->result = func_02099360(data_021105f8, self->cursor);
                } else {
                    func_020b5020(&data_020fe218, 7);
                }
            } else if (func_02057c84(self) == 0) {
                if (func_02009834(data_020fdc9a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_020098f8(data_020fdc9a);
                    touch = func_02009938(data_020fdc9a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (row != self->cursor && row < self->count) {
                        changed = 1;
                        func_02058fc8(self->list, func_02099360(data_021105f8, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_02099360(data_021105f8, row);

                        if (id == 0xFF) {
                            row = self->cursor;
                        } else {
                            func_0200a038(data_020fe0a0, 1, 8);
                            func_02058fc8(self->list, id);
                        }
                    }
                    self->cursor = row;
                } else if (func_020b5108(&data_020fe218, 1) == 7) {
                    *self->result = -1;
                    self->state   = 21;
                    self->delay   = 10;
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a038(data_020fe0a0, 0, 8);
                func_020b5050(&data_020fe218, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_020582b0(self);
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
            func_0208f618(data_02107bac, data_020e21b4[self->icon][0], 0);
            func_0208f618(data_02107bac, data_020e21b4[self->icon][1], 0);
            func_0208f618(data_02107bac, data_020e21b4[self->icon][2], 0);
            func_0208f618(data_02107bac, data_020e21b4[self->icon][3], 0);
            func_0208f6d0(data_02107bac, data_020e21b4[self->icon][0], 0);
            func_0208f6d0(data_02107bac, data_020e21b4[self->icon][1], 0);
            func_0208f6d0(data_02107bac, data_020e21b4[self->icon][2], 0);
            func_0208f6d0(data_02107bac, data_020e21b4[self->icon][3], 0);
            func_0204e06c(data_020ffcc0, 0x7FFF);
            if (self->accepted == 1) {
                self->state   = 21;
                *self->result = func_02099360(data_021105f8, self->cursor);
            } else {
                self->state = 14;
                func_020b5020(&data_020fe218, 7);
            }
            break;
        case 21: {
            s16 side = GetSide(self);

            func_020507a0(data_020ffcc0, side == 0 ? 1 : 0, -16, 10);
            func_02058fbc(self->list);
            func_0208ad44(data_02101f88, 0);
            self->state = 23;
            func_02057e94(self, -1);
            func_0209d418(self->gauge);
            data_020ffdc0.y[side] = 0;
            func_020b4f6c(&data_020fe218);
            break;
        }
        case 23: {
            s16 side = GetSide(self);

            if (func_02050dbc(data_020ffcc0, side == 0 ? 1 : 0) != 0) {
                void *timer;

                self->visible = 0;
                timer         = data_02100260;
                result        = 2;
                if (timer != NULL) {
                    func_0205da84(timer);
                }
            }
            break;
        }
    }
    func_020b50b4(&data_020fe218);
    func_0204e088(data_020ffcc0);
    return result;
}
