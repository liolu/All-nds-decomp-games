#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 right;
    s32 bottom;
} Rect;
typedef struct {
    u8 unk_000[0x1D8];
    u8 used;
} Cursor;
typedef struct {
    u8 unk_000[0xC];
    u8 redraw;
    u8 moving;
    u8 unk_00E[0x1F4];
    s16 state;
    s16 step;
    s16 wait;
    u8 unk_208[4];
    s16 kind;
    u8 unk_20E[6];
    s16 first;
    s16 count;
    s16 cursor;
    s16 direction;
    s16 unk_21C;
    u8 unk_21E[0xAA];
    Rect rects[29];
    u8 unk_498[4];
    void *table;
    u8 unk_4A0[0xA4];
    s32 bar;
    s32 grab_bar;
    s32 grab_touch;
    s32 icons;
    s32 bar_width;
} Menu;
typedef struct {
    u8 unk_000[0x2A0];
    s8 blink;
    u8 unk_2A1[0xF];
    s16 *selected;
    s16 *index;
} MenuView;

s32 func_020098f0(void *, Rect *);
s32 func_02009884(void *, Rect *);
u16 func_020099f4(void *);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
s32 func_02009600(void *, s32);
u8 func_020098e8(void *);
void func_0200a0f4(void *, s32, s32);
void func_0200b03c();
s16 func_0204c61c(void *, s16);
s32 func_0204c5a0(void *, s16);
void func_0205dda8(void *, s16, s32);
s32 func_0204bfe0(Menu *);
void func_0208b83c();
void func_0204c56c(void *, s16, s32);
void func_0204c47c(void *, s16);
void func_02049fe4(Menu *);
extern s32 data_021032fc[];
extern s32 data_02100d20[];
extern u8 data_02100d3a[];
extern s32 data_021012b4[];
extern Cursor data_02100d0c;
extern s32 data_02101140[];
extern s32 data_02105024[];

static inline void SetUsed(s32 used) {
    ((u8 *) data_021012b4)[0x1d8] = used;
}

s32 func_02047b68(Menu *self) {
    s32 active = 1;

    switch (self->step) {
        case 0: {
            Rect bar;
            s32 i;
            s32 x;
            s32 right;

            x          = self->bar + 0x34;
            right      = x + self->bar_width;
            bar.x      = x;
            bar.y      = 0x9F;
            bar.right  = right;
            bar.bottom = 0xBF;
            if (func_020098f0(data_02100d3a, &bar) && self->icons > 0) {
                self->state      = 5;
                self->grab_bar   = self->bar;
                self->grab_touch = func_020099f4(data_02100d3a);
                active           = 0;
                self->unk_21C    = 0;
            } else if (func_020095d0(data_02100d20, 0)) {
                if ((self->first > 0 || self->direction == 2) && self->icons > 0) {
                    for (i = 0; i < self->count; i++) {
                        self->rects[i].x += 2;
                        self->rects[i].right += 2;
                        self->moving = 1;
                        self->state  = 6;
                        self->wait   = 4;
                    }
                }
                if (self->icons > 0) {
                    active        = 0;
                    self->unk_21C = 0;
                }
                SetUsed(0);
            } else if (func_020095d0(data_02100d20, 1)) {
                if ((self->first < self->count - 5 || self->direction == 1) && self->icons > 0) {
                    for (i = 0; i < self->count; i++) {
                        self->rects[i].x -= 2;
                        self->rects[i].right -= 2;
                        self->moving = 1;
                        self->state  = 6;
                        self->wait   = 4;
                    }
                }
                if (self->icons > 0) {
                    active        = 0;
                    self->unk_21C = 0;
                }
                SetUsed(0);
            } else if (func_020095e8(data_02100d20, 2) || func_02009600(data_02100d20, 2)) {
                if (self->count > 1) {
                    self->cursor++;
                    self->step    = 1;
                    active        = 0;
                    self->unk_21C = 0;
                    func_0200a0f4(data_02101140, 1, 8);
                    ((MenuView *) self)->blink = 0;
                } else if (self->count == 1 && self->cursor == -1) {
                    active = 0;
                    func_0200a0f4(data_02101140, 1, 8);
                }
                SetUsed(0);
            } else if (func_020095e8(data_02100d20, 3) || func_02009600(data_02100d20, 3)) {
                if (self->count > 1) {
                    if (self->cursor == -1) {
                        self->cursor = 0;
                    } else {
                        self->cursor--;
                    }
                    self->step    = 1;
                    active        = 0;
                    self->unk_21C = 0;
                    func_0200a0f4(data_02101140, 1, 8);
                    ((MenuView *) self)->blink = 0;
                } else if (self->count == 1 && self->cursor == -1) {
                    active = 0;
                    func_0200a0f4(data_02101140, 1, 8);
                }
                SetUsed(0);
            } else if (func_020095e8(data_02100d20, 4) || func_020095e8(data_02100d20, 9)) {
                if (self->cursor >= 0) {
                    if (self->kind == 0 && func_0204c61c(self->table, self->cursor) != -1) {
                        s32 id = (u16) func_0204c5a0(self->table, self->cursor);

                        func_0205dda8(data_021032fc, 1, id);
                    }
                    func_0200a0f4(data_02101140, 0, 8);
                    func_0200b03c(&data_02100d0c, 0);
                    self->step = 2;
                }
                SetUsed(0);
            } else if (func_020098e8(data_02100d3a)) {
                s32 last;

                if ((self->kind == 0 || self->kind == 3) && func_0204bfe0(self)) {
                    SetUsed(1);
                    self->unk_21C = 0;
                    active        = 1;
                    break;
                }
                i    = self->first;
                last = i + 5;
                if (last >= self->count) {
                    last = self->count;
                }
                for (; i < last; i++) {
                    Rect rect;
                    s16 x = self->rects[i].x;

                    rect.x      = x;
                    rect.y      = 0x10;
                    rect.right  = (s16) (x + 0x18);
                    rect.bottom = 0xB0;
                    if (func_020098f0(data_02100d3a, &rect) || func_02009884(data_02100d3a, &rect)) {
                        if (self->cursor != i) {
                            self->cursor  = i;
                            self->step    = 1;
                            self->unk_21C = 0;
                            active        = 0;
                            func_0200a0f4(data_02101140, 1, 8);
                            ((MenuView *) self)->blink = 0;
                        } else if (func_020098f0(data_02100d3a, &rect) || func_02009884(data_02100d3a, &rect)) {
                            self->step = 2;
                            if (self->kind == 0 && func_0204c61c(self->table, self->cursor) != -1) {
                                s32 id = (u16) func_0204c5a0(self->table, self->cursor);

                                func_0205dda8(data_021032fc, 1, id);
                            }
                            func_0200a0f4(data_02101140, 0, 8);
                            func_0200b03c(&data_02100d0c, 0);
                            break;
                        }
                    }
                }
            }
            if (!active) {
                self->cursor += self->count;
                self->cursor %= self->count;
            }
            break;
        }
        case 1:
            self->redraw = 1;
            func_0208b83c(data_02105024, 0);
            active      = 0;
            self->step  = 0;
            self->state = 9;
            break;
        case 2:
            self->state = 7;
            self->step  = 0;
            if (func_0204c61c(self->table, self->cursor) != -1) {
                func_0204c56c(self->table, self->cursor, 3);
            }
            *((MenuView *) self)->index    = func_0204c61c(self->table, self->cursor);
            *((MenuView *) self)->selected = func_0204c5a0(self->table, self->cursor);
            if (func_0204c61c(self->table, self->cursor) == -1) {
                func_0204c47c(self->table, self->cursor);
            }
            active = 0;
            break;
    }
    if (active) {
        func_02049fe4(self);
    }
    return 0;
}
