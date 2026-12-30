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

void func_020b3c54(void *);
s32 func_02097358(void *);
void func_020502d8(void *, s32, s16, u16);
void func_0209b394(void *, s32);
s32 func_0209b3ec(void *);
s32 func_020508f4(void *, s32);
void func_0204d850(void *, s32, s32);
void func_0204db54(void *, s32, s32);
void func_020864b0(void *);
void func_020860fc(void *);
s32 func_02086134(void *);
void func_0205d5a4(void *);
void func_0205d598(void *);
void func_020581bc(void *, s32, s16);
s32 func_0205833c(void *);
void func_0204dbfc(void *, s32, s16);
void func_020b3a2c(void *, s32, s16, s32);
void func_020b3bc0(void *, s16);
void func_020b3bf0(void *, s16);
void func_020b3c28(void *);
void func_0209b96c(void *, s8);
void func_0209b974(void *);
void func_0209b594(void *);
void func_02057dd8(Obj *);
void func_0209bb18(void *, s16 *, s16 *);
void func_0209bb28(void *, s16 *, s16 *, f32);
s32 func_02009844(void *, Rect *);
s32 func_020097d8(void *, Rect *);
u16 func_02009908(void *);
u16 func_02009948(void *);
s32 func_020577ac(Obj *);
u8 func_02097904(void *, s32);
void func_02058af0(void *, s32);
void func_02058ae4(void *);
void func_0200a048(void *, s32, s32);
s32 func_020b3ca8(void *, s32);
void func_0208dd4c(void *, s16, s32);
void func_0208de04(void *, s16, s32);
void func_0208db1c(void *, s16, s32, s32, s32);
void func_0208dc44(void *, s16, s32, s16, s16, s32, s16);
s32 func_0200953c(void *, s32);
void func_0204dbf0(void *, s16);
void func_0208a3ac(void *, s32);
void func_020579bc(Obj *, s32);
void func_020b3b0c(void *);
void func_0204dc0c(void *);

extern Menu data_020fe2d4;
extern u8 data_02104738[];
extern u8 data_020ffd7c[];
extern u8 data_020fea78[];
extern u8 data_0210031c[];
extern Flags data_02100d7c;
extern Offset data_020ffe7c;
extern u8 data_020fdd5a[];
extern u8 data_0211020c[];
extern u8 data_020fe160[];
extern const s16 data_020e1828[][4];
extern u8 data_021077c0[];
extern u8 data_020fdd40[];
extern u8 data_02102044[];

static inline s16 GetSide(Obj *self) {
    return func_02097358(data_02104738) != 0 && self->side != 0;
}

s32 func_02056710(Obj *self) {
    s32 result;

    func_020b3c54(&data_020fe2d4);
    result              = 0;
    data_020fe2d4.shown = 0;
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

            func_020502d8(data_020ffd7c, side == 0 ? 1 : 0, -16, 10);
            func_020502d8(data_020ffd7c, side, -8, 10);
            self->state = 2;
            break;
        }
        case 2:
            func_0209b394(self->gauge, 1);
            self->state = 3;
            break;
        case 3:
            if (func_0209b3ec(self->gauge) != 0) {
                self->state = 4;
            }
            break;
        case 4: {
            s16 side  = GetSide(self);
            s32 other = side == 0 ? 1 : 0;

            if (func_020508f4(data_020ffd7c, other) != 0) {
                void *timer;

                func_0204d850(data_020ffd7c, other, 0);
                func_0204db54(data_020ffd7c, other, 0);
                func_020864b0(data_020fea78);
                func_020860fc(data_020fea78);
                self->state = 5;
                timer       = data_0210031c;
                if (timer != NULL) {
                    func_0205d5a4(timer);
                }
            }
        }
        case 5:
            if (func_02086134(data_020fea78) != 0) {
                func_020581bc(self->list, 1, func_02097358(data_02104738) != 0 && self->side != 0 ? 8 : 7);
                self->state = 6;
            }
            break;
        case 6:
            if (func_0205833c(self->list) != 0) {
                s16 side;
                s32 other;

                self->ratio = 0.0f;
                side        = GetSide(self);
                other       = side == 0 ? 1 : 0;
                func_020502d8(data_020ffd7c, other, 0, 10);
                func_0204dbfc(data_020ffd7c, side, 3);
                func_0204dbfc(data_020ffd7c, other, 3);
                data_02100d7c.unk_32 = 1;
                func_020b3a2c(&data_020fe2d4, 0, 4, 0);
                func_020b3bc0(&data_020fe2d4, 7);
                func_020b3c28(&data_020fe2d4);
                self->visible         = 1;
                self->state           = 13;
                data_020ffe7c.y[side] = 1;
                if (self->rows > 0) {
                    func_0209b96c(self->gauge, 1);
                } else {
                    func_0209b96c(self->gauge, 0);
                }
                func_0209b594(self->gauge);
                func_02057dd8(self);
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

            data_020fe2d4.shown = 1;
            changed             = 0;
            scroll              = self->scroll;
            cursor              = self->cursor;
            func_0209bb18(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x20;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_02009844(data_020fdd5a, &hit) != 0) {
                self->touchX = func_02009908(data_020fdd5a);
                self->touchY = func_02009948(data_020fdd5a);
                self->state  = 16;
                func_0209bb18(self->gauge, &y1, &x1);
                func_0209bb28(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
            } else if (func_020577ac(self) == 0) {
                if (func_02009844(data_020fdd5a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_02009908(data_020fdd5a);
                    touch = func_02009948(data_020fdd5a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (self->count > row) {
                        changed = 1;
                        func_02058af0(self->list, func_02097904(data_0211020c, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_02097904(data_0211020c, row);

                        func_02058af0(self->list, id);
                        if (id == 0xFF) {
                            row = self->cursor;
                        } else {
                            func_0200a048(data_020fe160, 1, 8);
                        }
                    }
                    self->cursor = row;
                } else if (func_020b3ca8(&data_020fe2d4, 1) == 7) {
                    *self->result = -1;
                    self->state   = 21;
                    self->delay   = 10;
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a048(data_020fe160, 0, 8);
                func_020b3bf0(&data_020fe2d4, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_02057dd8(self);
            }
            break;
        }
        case 16: {
            s16 y1;
            s16 x1;
            s16 y2;
            s16 x2;
            Rect area;

            func_0209bb28(self->gauge, &y1, &x1, 0.0f);
            func_0209bb28(self->gauge, &y2, &x2, 1.0f);
            area.x0 = x1;
            area.y0 = y1;
            area.x1 = x2 + 0x20;
            area.y1 = y1 + 0x20;
            if (func_020097d8(data_020fdd5a, &area) != 0) {
                s16 scroll = self->scroll;
                s16 touch;
                f32 ratio;
                f32 offset;

                func_02009908(data_020fdd5a);
                touch     = func_02009948(data_020fdd5a);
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
                    func_02057dd8(self);
                }
            } else {
                self->state = 15;
            }
            break;
        }
        case 17:
            func_0208dd4c(data_021077c0, data_020e1828[self->icon][0], 0);
            func_0208dd4c(data_021077c0, data_020e1828[self->icon][2], 0);
            func_0208de04(data_021077c0, data_020e1828[self->icon][0], 0);
            func_0208de04(data_021077c0, data_020e1828[self->icon][2], 0);
            func_0208db1c(data_021077c0, data_020e1828[self->icon][0], 0, 0, 0);
            func_0208db1c(data_021077c0, data_020e1828[self->icon][2], 0, 0, 0);
            func_0208dc44(data_021077c0, data_020e1828[self->icon][0], 0, 0x18, 0xD0, 0xC0004000, -1);
            func_0208dc44(data_021077c0, data_020e1828[self->icon][2], 0, 0x68, 0xD0, 0xC0004000, -1);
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
            if (func_02009844(data_020fdd5a, &yes) != 0 || func_0200953c(data_020fdd40, 4) != 0 ||
                func_0200953c(data_020fdd40, 9) != 0) {
                func_0208dd4c(data_021077c0, data_020e1828[self->icon][0], 0);
                func_0208db1c(data_021077c0, data_020e1828[self->icon][1], 0, 0, 0);
                func_0208dc44(data_021077c0, data_020e1828[self->icon][1], 0, 0x18, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 1;
                func_0200a048(data_020fe160, 0, 8);
            } else if (func_02009844(data_020fdd5a, &no) != 0) {
                func_0208dd4c(data_021077c0, data_020e1828[self->icon][2], 0);
                func_0208db1c(data_021077c0, data_020e1828[self->icon][3], 0, 0, 0);
                func_0208dc44(data_021077c0, data_020e1828[self->icon][3], 0, 0x68, 0xD0, 0xC0004000, -1);
                self->timer    = 0;
                self->state    = 19;
                self->accepted = 0;
                func_0200a048(data_020fe160, 2, 8);
            }
            changed = 0;
            scroll  = self->scroll;
            cursor  = self->cursor;
            func_0209bb18(self->gauge, &y, &x);
            hit.x0  = x;
            hit.y0  = y;
            hit.x1  = x + 0x20;
            hit.y1  = y + 0x20;
            area.x0 = 0x38;
            area.y0 = 0x20;
            area.x1 = 0xA0;
            area.y1 = 0x80;
            if (func_02009844(data_020fdd5a, &hit) != 0) {
                self->touchX = func_02009908(data_020fdd5a);
                self->touchY = func_02009948(data_020fdd5a);
                self->state  = 16;
                func_0209bb18(self->gauge, &y1, &x1);
                func_0209bb28(self->gauge, &y2, &x2, 0.0f);
                self->bar      = x1 - x2;
                self->startBar = self->bar;
                self->timer    = 0;
                self->accepted = 0;
                func_0208dd4c(data_021077c0, data_020e1828[self->icon][0], 0);
                func_0208dd4c(data_021077c0, data_020e1828[self->icon][1], 0);
                func_0208dd4c(data_021077c0, data_020e1828[self->icon][2], 0);
                func_0208dd4c(data_021077c0, data_020e1828[self->icon][3], 0);
                func_0208de04(data_021077c0, data_020e1828[self->icon][0], 0);
                func_0208de04(data_021077c0, data_020e1828[self->icon][1], 0);
                func_0208de04(data_021077c0, data_020e1828[self->icon][2], 0);
                func_0208de04(data_021077c0, data_020e1828[self->icon][3], 0);
                func_0204dbf0(data_020ffd7c, 0x7FFF);
                if (self->accepted == 1) {
                    *self->result = func_02097904(data_0211020c, self->cursor);
                } else {
                    func_020b3bc0(&data_020fe2d4, 7);
                }
            } else if (func_020577ac(self) == 0) {
                if (func_02009844(data_020fdd5a, &area) != 0) {
                    s16 touch;
                    s16 row;

                    func_02009908(data_020fdd5a);
                    touch = func_02009948(data_020fdd5a);
                    row   = self->scroll + (touch - 0x38);
                    row /= 18;
                    if (row != self->cursor && row < self->count) {
                        changed = 1;
                        func_02058af0(self->list, func_02097904(data_0211020c, row));
                        self->cursor = row;
                    } else {
                        s32 id = func_02097904(data_0211020c, row);

                        if (id == 0xFF) {
                            row = self->cursor;
                        } else {
                            func_0200a048(data_020fe160, 1, 8);
                            func_02058af0(self->list, id);
                        }
                    }
                    self->cursor = row;
                } else if (func_020b3ca8(&data_020fe2d4, 1) == 7) {
                    *self->result = -1;
                    self->state   = 21;
                    self->delay   = 10;
                }
            }
            if (changed != 0) {
                self->state = 17;
                func_0200a048(data_020fe160, 0, 8);
                func_020b3bf0(&data_020fe2d4, 7);
            }
            if (self->scroll != scroll || cursor != self->cursor) {
                func_02057dd8(self);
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
            func_0208dd4c(data_021077c0, data_020e1828[self->icon][0], 0);
            func_0208dd4c(data_021077c0, data_020e1828[self->icon][1], 0);
            func_0208dd4c(data_021077c0, data_020e1828[self->icon][2], 0);
            func_0208dd4c(data_021077c0, data_020e1828[self->icon][3], 0);
            func_0208de04(data_021077c0, data_020e1828[self->icon][0], 0);
            func_0208de04(data_021077c0, data_020e1828[self->icon][1], 0);
            func_0208de04(data_021077c0, data_020e1828[self->icon][2], 0);
            func_0208de04(data_021077c0, data_020e1828[self->icon][3], 0);
            func_0204dbf0(data_020ffd7c, 0x7FFF);
            if (self->accepted == 1) {
                self->state   = 21;
                *self->result = func_02097904(data_0211020c, self->cursor);
            } else {
                self->state = 14;
                func_020b3bc0(&data_020fe2d4, 7);
            }
            break;
        case 21: {
            s16 side = GetSide(self);

            func_020502d8(data_020ffd7c, side == 0 ? 1 : 0, -16, 10);
            func_02058ae4(self->list);
            func_0208a3ac(data_02102044, 0);
            self->state = 23;
            func_020579bc(self, -1);
            func_0209b974(self->gauge);
            data_020ffe7c.y[side] = 0;
            func_020b3b0c(&data_020fe2d4);
            break;
        }
        case 23: {
            s16 side = GetSide(self);

            if (func_020508f4(data_020ffd7c, side == 0 ? 1 : 0) != 0) {
                void *timer;

                self->visible = 0;
                timer         = data_0210031c;
                result        = 2;
                if (timer != NULL) {
                    func_0205d598(timer);
                }
            }
            break;
        }
    }
    func_0204dc0c(data_020ffd7c);
    return result;
}
