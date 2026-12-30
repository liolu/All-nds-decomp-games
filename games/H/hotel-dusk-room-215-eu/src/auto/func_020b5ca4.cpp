#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 enabled;
    s8 dirty;
    s8 palette;
    s8 palette2;
    s8 unk_09;
    u8 unk_0A;
    u8 active;
    u8 level;
    u8 pad_0D;
    u16 colors[16];
} Item;

typedef struct {
    s32 unk_000;
    Item items[10];
    s16 selected;
    s16 page;
    s16 blink;
    s16 pad_1D6;
    u8 unk_1D8;
    s32 bank;
} Menu;

extern "C" {
s32 func_0208f394(void *, s32, s16, s32, u16 *);
s32 func_0208f4bc(void *, s32, s16, s32, s32, s32, s32);
void func_0208f5c4(void *, s32, s16);
void func_0208f67c(void *, s32, s16);
s32 func_020992cc(void *, s32);
u8 func_0209a350(void *);
s32 func_0209a454(void *, s32);
s32 func_0209a4c8(void *, s32);
s32 func_0209a6ac(void *, s16, s16);
s32 func_020b5a48(Menu *, s16, s32, s32);
void func_020b6304(Menu *, s16);
void func_020b647c(Menu *, s16);
void func_020b651c(Menu *, s32);
extern s16 data_020ffa4c[];
extern u8 data_0210ac48[];
extern u8 data_0210ac1b;
extern s16 data_0210ac1e;
extern u8 data_02113694[];

void func_020b5ca4(Menu *self) {
    s32 i;
    s32 found;
    s32 drawn;
    s32 visible;
    s32 fresh;
    s32 lit;

    for (i = 0; i < 10; i++) {
        if (self->items[i].enabled != 0 && self->items[i].dirty != 0) {
            if (self->items[i].x != -1 && data_020ffa4c[i] != -1) {
                func_0208f5c4(data_0210ac48, self->items[i].palette2, self->bank);
                func_0208f67c(data_0210ac48, self->items[i].palette2, self->bank);
            }
            if (self->items[i].x != -1) {
                if (self->items[i].unk_0A != 0) {
                    func_0208f394(data_0210ac48, self->items[i].palette, self->bank, 0, self->items[i].colors);
                } else {
                    fresh = 0;
                    for (s32 j = 0; j < 0x20; j++) {
                        if (func_0209a454(data_02113694, j) != 0 && func_0209a4c8(data_02113694, j) == 0) {
                            fresh = 1;
                            break;
                        }
                    }
                    drawn = 0;
                    if ((i == 2 || i == 3) && (func_0209a350(data_02113694) != 0 || fresh != 0)) {
                        func_0208f394(data_0210ac48, self->items[i].palette, self->bank, 0, self->items[i].colors);
                        drawn = 1;
                    }
                    if (i == 4 && data_0210ac1b != 0) {
                        s16 id = data_0210ac1e;
                        for (s32 j = 0; j < 0x58; j++) {
                            if (func_0209a6ac(data_02113694, id, j) != 0) {
                                func_0208f394(data_0210ac48, self->items[j].palette, self->bank, 0, self->items[j].colors);
                                drawn = 1;
                                break;
                            }
                        }
                    }
                    if (drawn == 0) {
                        func_0208f394(data_0210ac48, self->items[i].palette, self->bank, 0, self->items[i].colors);
                    }
                }
                visible = 1;
                if (func_020992cc(data_02113694, 0) == 0 && self->items[i].unk_09 != 0) {
                    visible = 0;
                }
                if (visible != 0) {
                    func_0208f4bc(data_0210ac48, self->items[i].palette, self->bank, self->items[i].x, self->items[i].y,
                                  0x80000000, -1);
                }
                found = 0;
                for (s32 j = 0; j < 10; j++) {
                    if (self->items[j].active == 1 || self->items[j].active == 2) {
                        found                 = 1;
                        self->items[i].active = self->items[j].active;
                        self->items[i].level  = self->items[j].level;
                        break;
                    }
                }
                if (found == 0) {
                    self->items[i].active = 1;
                }
            }
            self->items[i].dirty = 0;
        } else if (self->items[i].enabled == 0 && self->items[i].dirty != 0) {
            if (self->items[i].x != -1) {
                func_0208f5c4(data_0210ac48, self->items[i].palette, self->bank);
                func_0208f67c(data_0210ac48, self->items[i].palette, self->bank);
            }
            if (self->items[i].x != -1 && data_020ffa4c[i] != -1) {
                func_0208f394(data_0210ac48, self->items[i].palette2, self->bank, 0, 0);
                visible = 1;
                if (func_020992cc(data_02113694, 0) == 0 && self->items[i].unk_09 != 0) {
                    visible = 0;
                }
                if (visible != 0) {
                    func_0208f4bc(data_0210ac48, self->items[i].palette2, self->bank, self->items[i].x, self->items[i].y,
                                  0x80000000, -1);
                }
                self->items[i].active = 0;
            }
            self->items[i].dirty = 0;
        }
        lit = 0;
        if (self->items[i].unk_0A != 0) {
            lit = 1;
        }
        if (i == 2 || i == 3) {
            for (s32 j = 0; j < 0x20; j++) {
                if (func_0209a454(data_02113694, j) != 0 && func_0209a4c8(data_02113694, j) == 0) {
                    lit = 1;
                    break;
                }
            }
        }
        if (i == 2 || i == 3) {
            if (func_0209a350(data_02113694) != 0) {
                lit = 1;
            }
        }
        if (i == 4 && data_0210ac1b != 0) {
            s16 id = data_0210ac1e;
            for (s32 j = 0; j < 0x58; j++) {
                if (func_0209a6ac(data_02113694, id, j) != 0) {
                    lit = 1;
                    break;
                }
            }
        }
        if (func_020b5a48(self, i, -1, 8) == 0 && self->selected != i) {
            if (lit != 0) {
                func_020b6304(self, i);
            }
        } else if (func_020b5a48(self, i, -1, 8) != 0 && self->unk_1D8 != 0) {
            func_020b647c(self, i);
            return;
        }
        if (self->selected >= 0 && self->selected == i) {
            self->blink++;
            self->blink %= 10;
            if (self->blink == 0) {
                func_020b651c(self, self->selected);
                self->selected = -1;
            }
        }
    }
}
}
