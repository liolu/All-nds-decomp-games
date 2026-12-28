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

void func_020b3928(void *);
s32 func_02097350(void *);
void func_0204fe58(void *, s32, s16, u16);
void func_0209b38c(void *, s32);
s32 func_0209b3e4(void *);
s32 func_02050474(void *, s32);
void func_0204d3d0(void *, s32, s32);
void func_0204d6d4(void *, s32, s32);
void func_02086060(void *);
void func_02085cac(void *);
s32 func_02085ce4(void *);
void func_0205d124(void *);
void func_0205d118(void *);
void func_02057d3c(void *, s32, s16);
s32 func_02057ebc(void *);
void func_0204d77c(void *, s32, s16);
void func_020b3700(void *, s32, s16, s32);
void func_020b3894(void *, s16);
void func_020b38c4(void *, s16);
void func_020b38fc(void *);
void func_0209b964(void *, s8);
void func_0209b96c(void *);
void func_0209b58c(void *);
void func_02057958(Obj *);
void func_0209bb10(void *, s16 *, s16 *);
void func_0209bb20(void *, s16 *, s16 *, f32);
s32 func_0200985c(void *, Rect *);
s32 func_020097f0(void *, Rect *);
u16 func_02009920(void *);
u16 func_02009960(void *);
s32 func_0205732c(Obj *);
u8 func_020978fc(void *, s32);
void func_02058670(void *, s32);
void func_02058664(void *);
void func_0200a060(void *, s32, s32);
s32 func_020b397c(void *, s32);
void func_0208dc80(void *, s16, s32);
void func_0208dd38(void *, s16, s32);
void func_0208da50(void *, s16, s32, s32, s32);
void func_0208db78(void *, s16, s32, s16, s16, s32, s16);
s32 func_02009554(void *, s32);
void func_0204d770(void *, s16);
void func_0208a028(void *, s32);
void func_0205753c(Obj *, s32);
void func_020b37e0(void *);
void func_0204d78c(void *);

extern Menu data_020fddd4;
extern u8 data_021046b8[];
extern u8 data_020ff87c[];
extern u8 data_020fe578[];
extern u8 data_020ffe1c[];
extern Flags data_0210087c;
extern Offset data_020ff97c;
extern u8 data_020fd85a[];
extern u8 data_0211018c[];
extern u8 data_020fdc60[];
extern const s16 data_020e148c[][4];
extern u8 data_02107740[];
extern u8 data_020fd840[];
extern u8 data_02101b44[];

static inline s16 GetSide(Obj *self) {
    return func_02097350(data_021046b8) != 0 && self->side != 0;
}

s32 func_02056290(Obj *self) {
    s32 result;

    func_020b3928(&data_020fddd4);
    result              = 0;
    data_020fddd4.shown = 0;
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

            func_0204fe58(data_020ff87c, side == 0 ? 1 : 0, -16, 10);
            func_0204fe58(data_020ff87c, side, -8, 10);
            self->state = 2;
            break;
        }
        case 2:
            func_0209b38c(self->gauge, 1);
            self->state = 3;
            break;
        case 3:
            if (func_0209b3e4(self->gauge) != 0) {
                self->state = 4;
            }
            break;
        case 4: {
            s16 side  = GetSide(self);
            s32 other = side == 0 ? 1 : 0;

            if (func_02050474(data_020ff87c, other) != 0) {
                void *timer;

                func_0204d3d0(data_020ff87c, other, 0);
                func_0204d6d4(data_020ff87c, other, 0);
                func_02086060(data_020fe578);
                func_02085cac(data_020fe578);
                self->state = 5;
                timer       = data_020ffe1c;
                if (timer != NULL) {
                    func_0205d124(timer);
                }
            }
        }
        case 5:
            if (func_02085ce4(data_020fe578) != 0) {
                func_02057d3c(self->list, 1, func_02097350(data_021046b8) != 0 && self->side != 0 ? 8 : 7);
                self->state = 6;
            }
            break;
        case 6:
            if (func_02057ebc(self->list) != 0) {
                s16 side;
                s32 other;

                self->ratio = 0.0f;
                side        = GetSide(self);
                other       = side == 0 ? 1 : 0;
                func_0204fe58(data_020ff87c, other, 0, 10);
                func_0204d77c(data_020ff87c, side, 3);
                func_0204d77c(data_020ff87c, other, 3);
                data_0210087c.unk_32 = 1;
                func_020b3700(&data_020fddd4, 0, 4, 0);
                func_020b3894(&data_020fddd4, 7);
                func_020b38fc(&data_020fddd4);
                self->visible         = 1;
                self->state           = 13;
                data_020ff97c.y[side] = 1;
                if (self->rows > 0) {
                    func_0209b964(self->gauge, 1);
                } else {
                    func_0209b964(self->gauge, 0);
                }
                func_0209b58c(self->gauge);
                func_02057958(self);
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

            data_020fddd4.shown = 1;
            changed             = 0;
            scroll              = self->scroll;
            cursor              = self->cursor;
            func_0209bb10(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x20;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_0200985c(data_020fd85a, &hit) != 0) {
                self->touchX = func_02009920(data_020fd85a);
                self->touchY = func_02009960(data_020fd85a);
                self->state  = 16;
                func_0209bb10(self->gauge, &y1, &x1);
                func_0209bb20(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
            } else if (func_0205732c(self) == 0) {
                if (func_0200985c(data_020fd85a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_02009920(data_020fd85a);
                    touch = func_02009960(data_020fd85a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (self->count > row) {
                        changed = 1;
                        func_02058670(self->list, func_020978fc(data_0211018c, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_020978fc(data_0211018c, row);

                        func_02058670(self->list, id);
                        if (id == 0xFF) {
                            row = self->cursor;
                        } else {
                            func_0200a060(data_020fdc60, 1, 8);
                        }
                    }
                    self->cursor = row;
                } else if (func_020b397c(&data_020fddd4, 1) == 7) {
                    *self->result = -1;
                    self->state   = 21;
                    self->delay   = 10;
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a060(data_020fdc60, 0, 8);
                func_020b38c4(&data_020fddd4, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_02057958(self);
            }
            break;
        }
        case 16: {
            s16 y1;
            s16 x1;
            s16 y2;
            s16 x2;
            Rect area;

            func_0209bb20(self->gauge, &y1, &x1, 0.0f);
            func_0209bb20(self->gauge, &y2, &x2, 1.0f);
            area.x0 = x1;
            area.y0 = y1;
            area.x1 = x2 + 0x20;
            area.y1 = y1 + 0x20;
            if (func_020097f0(data_020fd85a, &area) != 0) {
                s16 scroll = self->scroll;
                s16 touch;
                f32 ratio;
                f32 offset;

                func_02009920(data_020fd85a);
                touch     = func_02009960(data_020fd85a);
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
                    func_02057958(self);
                }
            } else {
                self->state = 15;
            }
            break;
        }
        case 17:
            func_0208dc80(data_02107740, data_020e148c[self->icon][0], 0);
            func_0208dc80(data_02107740, data_020e148c[self->icon][2], 0);
            func_0208dd38(data_02107740, data_020e148c[self->icon][0], 0);
            func_0208dd38(data_02107740, data_020e148c[self->icon][2], 0);
            func_0208da50(data_02107740, data_020e148c[self->icon][0], 0, 0, 0);
            func_0208da50(data_02107740, data_020e148c[self->icon][2], 0, 0, 0);
            func_0208db78(data_02107740, data_020e148c[self->icon][0], 0, 0x18, 0xD0, 0xC0004000, -1);
            func_0208db78(data_02107740, data_020e148c[self->icon][2], 0, 0x68, 0xD0, 0xC0004000, -1);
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
            if (func_0200985c(data_020fd85a, &yes) != 0 || func_02009554(data_020fd840, 4) != 0 ||
                func_02009554(data_020fd840, 9) != 0) {
                func_0208dc80(data_02107740, data_020e148c[self->icon][0], 0);
                func_0208da50(data_02107740, data_020e148c[self->icon][1], 0, 0, 0);
                func_0208db78(data_02107740, data_020e148c[self->icon][1], 0, 0x18, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 1;
                func_0200a060(data_020fdc60, 0, 8);
            } else if (func_0200985c(data_020fd85a, &no) != 0) {
                func_0208dc80(data_02107740, data_020e148c[self->icon][2], 0);
                func_0208da50(data_02107740, data_020e148c[self->icon][3], 0, 0, 0);
                func_0208db78(data_02107740, data_020e148c[self->icon][3], 0, 0x68, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 0;
                func_0200a060(data_020fdc60, 2, 8);
            }
            changed = 0;
            scroll  = self->scroll;
            cursor  = self->cursor;
            func_0209bb10(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x20;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_0200985c(data_020fd85a, &hit) != 0) {
                self->touchX = func_02009920(data_020fd85a);
                self->touchY = func_02009960(data_020fd85a);
                self->state  = 16;
                func_0209bb10(self->gauge, &y1, &x1);
                func_0209bb20(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
                self->timer    = 0;
                self->accepted = 0;
                func_0208dc80(data_02107740, data_020e148c[self->icon][0], 0);
                func_0208dc80(data_02107740, data_020e148c[self->icon][1], 0);
                func_0208dc80(data_02107740, data_020e148c[self->icon][2], 0);
                func_0208dc80(data_02107740, data_020e148c[self->icon][3], 0);
                func_0208dd38(data_02107740, data_020e148c[self->icon][0], 0);
                func_0208dd38(data_02107740, data_020e148c[self->icon][1], 0);
                func_0208dd38(data_02107740, data_020e148c[self->icon][2], 0);
                func_0208dd38(data_02107740, data_020e148c[self->icon][3], 0);
                func_0204d770(data_020ff87c, 0x7FFF);
                if (self->accepted == 1) {
                    *self->result = func_020978fc(data_0211018c, self->cursor);
                } else {
                    func_020b3894(&data_020fddd4, 7);
                }
            } else if (func_0205732c(self) == 0) {
                if (func_0200985c(data_020fd85a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_02009920(data_020fd85a);
                    touch = func_02009960(data_020fd85a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (row != self->cursor && row < self->count) {
                        changed = 1;
                        func_02058670(self->list, func_020978fc(data_0211018c, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_020978fc(data_0211018c, row);

                        func_02058670(self->list, id);
                        if (id == 0xFF) {
                            row = self->cursor;
                        } else {
                            func_0200a060(data_020fdc60, 1, 8);
                        }
                    }
                    self->cursor = row;
                } else if (func_020b397c(&data_020fddd4, 1) == 7) {
                    *self->result = -1;
                    self->state   = 21;
                    self->delay   = 10;
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a060(data_020fdc60, 0, 8);
                func_020b38c4(&data_020fddd4, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_02057958(self);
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
            func_0208dc80(data_02107740, data_020e148c[self->icon][0], 0);
            func_0208dc80(data_02107740, data_020e148c[self->icon][1], 0);
            func_0208dc80(data_02107740, data_020e148c[self->icon][2], 0);
            func_0208dc80(data_02107740, data_020e148c[self->icon][3], 0);
            func_0208dd38(data_02107740, data_020e148c[self->icon][0], 0);
            func_0208dd38(data_02107740, data_020e148c[self->icon][1], 0);
            func_0208dd38(data_02107740, data_020e148c[self->icon][2], 0);
            func_0208dd38(data_02107740, data_020e148c[self->icon][3], 0);
            func_0204d770(data_020ff87c, 0x7FFF);
            if (self->accepted == 1) {
                self->state   = 21;
                *self->result = func_020978fc(data_0211018c, self->cursor);
            } else {
                self->state = 14;
                func_020b3894(&data_020fddd4, 7);
            }
            break;
        case 21: {
            s16 side = GetSide(self);

            func_0204fe58(data_020ff87c, side == 0 ? 1 : 0, -16, 10);
            func_02058664(self->list);
            func_0208a028(data_02101b44, 0);
            self->state = 23;
            func_0205753c(self, -1);
            func_0209b96c(self->gauge);
            data_020ff97c.y[side] = 0;
            func_020b37e0(&data_020fddd4);
            break;
        }
        case 23: {
            s16 side = GetSide(self);

            if (func_02050474(data_020ff87c, side == 0 ? 1 : 0) != 0) {
                void *timer;

                self->visible = 0;
                timer         = data_020ffe1c;
                result        = 2;
                if (timer != NULL) {
                    func_0205d118(timer);
                }
            }
            break;
        }
    }
    func_0204d78c(data_020ff87c);
    return result;
}
