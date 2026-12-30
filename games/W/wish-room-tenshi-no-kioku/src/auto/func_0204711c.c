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
    u8 unk_00E[0x1B0];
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
    u8 unk_000[0x25C];
    s8 blink;
    u8 unk_2A1[0xF];
    s16 *selected;
    s16 *index;
} MenuView;

s32 func_02009844(void *, Rect *);
s32 func_020097d8(void *, Rect *);
u16 func_02009948(void *);
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
u8 func_0200983c(void *);
void func_0200a048(void *, s32, s32);
void func_0200af90();
s16 func_0204beb4(void *, s16);
s32 func_0204be38(void *, s16);
void func_0205d574(void *, s16, s32);
s32 func_0204b9c0(Menu *);
void func_0208a3ac();
void func_0204be04(void *, s16, s32);
void func_0204bd14(void *, s16);
void func_020497a4(Menu *);
extern s32 data_020fdd18[];
extern s32 data_020fdd40[];
extern u8 data_020fdd5a[];
extern s32 data_020fe160[];
extern Cursor data_020fe2d4;
extern s32 data_0210031c[];
extern s32 data_02102044[];

s32 func_0204711c(Menu *self) {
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
            if (func_02009844(data_020fdd5a, &bar) && self->icons > 0) {
                self->state      = 5;
                self->grab_bar   = self->bar;
                self->grab_touch = func_02009948(data_020fdd5a);
                active           = 0;
                self->unk_21C    = 0;
            } else if (func_02009524(data_020fdd40, 0)) {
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
            } else if (func_02009524(data_020fdd40, 1)) {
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
            } else if (func_0200953c(data_020fdd40, 2) || func_02009554(data_020fdd40, 2)) {
                if (self->count > 1) {
                    self->cursor++;
                    self->step    = 1;
                    active        = 0;
                    self->unk_21C = 0;
                    func_0200a048(data_020fe160, 1, 8);
                    ((MenuView *) self)->blink = 0;
                } else if (self->count == 1 && self->cursor == -1) {
                    active = 0;
                    func_0200a048(data_020fe160, 1, 8);
                }
            } else if (func_0200953c(data_020fdd40, 3) || func_02009554(data_020fdd40, 3)) {
                if (self->count > 1) {
                    if (self->cursor == -1) {
                        self->cursor = 0;
                    } else {
                        self->cursor--;
                    }
                    self->step    = 1;
                    active        = 0;
                    self->unk_21C = 0;
                    func_0200a048(data_020fe160, 1, 8);
                    ((MenuView *) self)->blink = 0;
                } else if (self->count == 1 && self->cursor == -1) {
                    active = 0;
                    func_0200a048(data_020fe160, 1, 8);
                }
            } else if (func_0200953c(data_020fdd40, 4) || func_0200953c(data_020fdd40, 9)) {
                if (self->cursor >= 0) {
                    if (self->kind == 0 && func_0204beb4(self->table, self->cursor) != -1) {
                        s32 id = (u16) func_0204be38(self->table, self->cursor);

                        func_0205d574(data_0210031c, 1, id);
                    }
                    func_0200a048(data_020fe160, 0, 8);
                    func_0200af90(data_020fdd18, 0);
                    self->step = 2;
                }
            } else if (func_0200983c(data_020fdd5a)) {
                s32 last;

                data_020fe2d4.used = 1;
                if ((self->kind == 0 || self->kind == 3) && func_0204b9c0(self)) {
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
                    if (func_02009844(data_020fdd5a, &rect) || func_020097d8(data_020fdd5a, &rect)) {
                        if (self->cursor != i) {
                            self->cursor  = i;
                            self->step    = 1;
                            self->unk_21C = 0;
                            active        = 0;
                            func_0200a048(data_020fe160, 1, 8);
                            ((MenuView *) self)->blink = 0;
                        } else if (func_02009844(data_020fdd5a, &rect) || func_020097d8(data_020fdd5a, &rect)) {
                            self->step = 2;
                            if (self->kind == 0 && func_0204beb4(self->table, self->cursor) != -1) {
                                s32 id = (u16) func_0204be38(self->table, self->cursor);

                                func_0205d574(data_0210031c, 1, id);
                            }
                            func_0200a048(data_020fe160, 0, 8);
                            func_0200af90(data_020fdd18, 0);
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
            func_0208a3ac(data_02102044, 0);
            active      = 0;
            self->step  = 0;
            self->state = 9;
            break;
        case 2:
            self->state = 7;
            self->step  = 0;
            if (func_0204beb4(self->table, self->cursor) != -1) {
                func_0204be04(self->table, self->cursor, 3);
            }
            *((MenuView *) self)->index    = func_0204beb4(self->table, self->cursor);
            *((MenuView *) self)->selected = func_0204be38(self->table, self->cursor);
            if (func_0204beb4(self->table, self->cursor) == -1) {
                func_0204bd14(self->table, self->cursor);
            }
            active = 0;
            break;
    }
    if (active) {
        func_020497a4(self);
    }
    return 0;
}
