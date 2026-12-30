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

s32 func_02009834(void *, Rect *);
s32 func_020097c8(void *, Rect *);
u16 func_02009938(void *);
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
s32 func_02009544(void *, s32);
u8 func_0200982c(void *);
void func_0200a038(void *, s32, s32);
void func_0200ae78();
s16 func_0204c240(void *, s16);
s32 func_0204c1c4(void *, s16);
void func_0205da60(void *, s16, s32);
s32 func_0204bb90(Menu *);
void func_0208ad44();
void func_0204c190(void *, s16, s32);
void func_0204c0a0(void *, s16);
void func_02049ab0(Menu *);
extern s32 data_02100260[];
extern s32 data_020fdc80[];
extern u8 data_020fdc9a[];
extern s32 data_020fe218[];
extern Cursor data_020fdc6c;
extern s32 data_020fe0a0[];
extern s32 data_02101f88[];

static inline void SetUsed(s32 used) {
    ((u8 *) data_020fe218)[0x1d8] = used;
}

s32 func_02047634(Menu *self) {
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
            if (func_02009834(data_020fdc9a, &bar) && self->icons > 0) {
                self->state      = 5;
                self->grab_bar   = self->bar;
                self->grab_touch = func_02009938(data_020fdc9a);
                active           = 0;
                self->unk_21C    = 0;
            } else if (func_02009514(data_020fdc80, 0)) {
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
            } else if (func_02009514(data_020fdc80, 1)) {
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
            } else if (func_0200952c(data_020fdc80, 2) || func_02009544(data_020fdc80, 2)) {
                if (self->count > 1) {
                    self->cursor++;
                    self->step    = 1;
                    active        = 0;
                    self->unk_21C = 0;
                    func_0200a038(data_020fe0a0, 1, 8);
                    ((MenuView *) self)->blink = 0;
                } else if (self->count == 1 && self->cursor == -1) {
                    active = 0;
                    func_0200a038(data_020fe0a0, 1, 8);
                }
                SetUsed(0);
            } else if (func_0200952c(data_020fdc80, 3) || func_02009544(data_020fdc80, 3)) {
                if (self->count > 1) {
                    if (self->cursor == -1) {
                        self->cursor = 0;
                    } else {
                        self->cursor--;
                    }
                    self->step    = 1;
                    active        = 0;
                    self->unk_21C = 0;
                    func_0200a038(data_020fe0a0, 1, 8);
                    ((MenuView *) self)->blink = 0;
                } else if (self->count == 1 && self->cursor == -1) {
                    active = 0;
                    func_0200a038(data_020fe0a0, 1, 8);
                }
                SetUsed(0);
            } else if (func_0200952c(data_020fdc80, 4) || func_0200952c(data_020fdc80, 9)) {
                if (self->cursor >= 0) {
                    if (self->kind == 0 && func_0204c240(self->table, self->cursor) != -1) {
                        s32 id = (u16) func_0204c1c4(self->table, self->cursor);

                        func_0205da60(data_02100260, 1, id);
                    }
                    func_0200a038(data_020fe0a0, 0, 8);
                    func_0200ae78(&data_020fdc6c, 0);
                    self->step = 2;
                }
                SetUsed(0);
            } else if (func_0200982c(data_020fdc9a)) {
                s32 last;

                if ((self->kind == 0 || self->kind == 3) && func_0204bb90(self)) {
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
                    if (func_02009834(data_020fdc9a, &rect) || func_020097c8(data_020fdc9a, &rect)) {
                        if (self->cursor != i) {
                            self->cursor  = i;
                            self->step    = 1;
                            self->unk_21C = 0;
                            active        = 0;
                            func_0200a038(data_020fe0a0, 1, 8);
                            ((MenuView *) self)->blink = 0;
                        } else if (func_02009834(data_020fdc9a, &rect) || func_020097c8(data_020fdc9a, &rect)) {
                            self->step = 2;
                            if (self->kind == 0 && func_0204c240(self->table, self->cursor) != -1) {
                                s32 id = (u16) func_0204c1c4(self->table, self->cursor);

                                func_0205da60(data_02100260, 1, id);
                            }
                            func_0200a038(data_020fe0a0, 0, 8);
                            func_0200ae78(&data_020fdc6c, 0);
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
            func_0208ad44(data_02101f88, 0);
            active      = 0;
            self->step  = 0;
            self->state = 9;
            break;
        case 2:
            self->state = 7;
            self->step  = 0;
            if (func_0204c240(self->table, self->cursor) != -1) {
                func_0204c190(self->table, self->cursor, 3);
            }
            *((MenuView *) self)->index    = func_0204c240(self->table, self->cursor);
            *((MenuView *) self)->selected = func_0204c1c4(self->table, self->cursor);
            if (func_0204c240(self->table, self->cursor) == -1) {
                func_0204c0a0(self->table, self->cursor);
            }
            active = 0;
            break;
    }
    if (active) {
        func_02049ab0(self);
    }
    return 0;
}
