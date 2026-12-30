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
s32 func_0208f3e8(void *, s32, s16, s32, u16 *);
s32 func_0208f510(void *, s32, s16, s32, s32, s32, s32);
void func_0208f618(void *, s32, s16);
void func_0208f6d0(void *, s32, s16);
s32 func_02099230(void *, s32);
u8 func_0209a2b4(void *);
s32 func_0209a3b8(void *, s32);
s32 func_0209a42c(void *, s32);
s32 func_0209a610(void *, s16, s16);
s32 func_020b51f8(Menu *, s16, s32, s32);
void func_020b5ab4(Menu *, s16);
void func_020b5c2c(Menu *, s16);
void func_020b5ccc(Menu *, s32);
extern s16 data_020fc920[];
extern u8 data_02107bac[];
extern u8 data_02107b7f;
extern s16 data_02107b82;
extern u8 data_021105f8[];

void func_020b5454(Menu *self) {
    s32 i;
    s32 found;
    s32 drawn;
    s32 visible;
    s32 fresh;
    s32 lit;

    for (i = 0; i < 10; i++) {
        if (self->items[i].enabled != 0 && self->items[i].dirty != 0) {
            if (self->items[i].x != -1 && data_020fc920[i] != -1) {
                func_0208f618(data_02107bac, self->items[i].palette2, self->bank);
                func_0208f6d0(data_02107bac, self->items[i].palette2, self->bank);
            }
            if (self->items[i].x != -1) {
                if (self->items[i].unk_0A != 0) {
                    func_0208f3e8(data_02107bac, self->items[i].palette, self->bank, 0, self->items[i].colors);
                } else {
                    fresh = 0;
                    for (s32 j = 0; j < 0x20; j++) {
                        if (func_0209a3b8(data_021105f8, j) != 0 && func_0209a42c(data_021105f8, j) == 0) {
                            fresh = 1;
                            break;
                        }
                    }
                    drawn = 0;
                    if ((i == 2 || i == 3) && (func_0209a2b4(data_021105f8) != 0 || fresh != 0)) {
                        func_0208f3e8(data_02107bac, self->items[i].palette, self->bank, 0, self->items[i].colors);
                        drawn = 1;
                    }
                    if (i == 4 && data_02107b7f != 0) {
                        s16 id = data_02107b82;
                        for (s32 j = 0; j < 0x58; j++) {
                            if (func_0209a610(data_021105f8, id, j) != 0) {
                                func_0208f3e8(data_02107bac, self->items[j].palette, self->bank, 0, self->items[j].colors);
                                drawn = 1;
                                break;
                            }
                        }
                    }
                    if (drawn == 0) {
                        func_0208f3e8(data_02107bac, self->items[i].palette, self->bank, 0, self->items[i].colors);
                    }
                }
                visible = 1;
                if (func_02099230(data_021105f8, 0) == 0 && self->items[i].unk_09 != 0) {
                    visible = 0;
                }
                if (visible != 0) {
                    func_0208f510(data_02107bac, self->items[i].palette, self->bank, self->items[i].x, self->items[i].y,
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
                func_0208f618(data_02107bac, self->items[i].palette, self->bank);
                func_0208f6d0(data_02107bac, self->items[i].palette, self->bank);
            }
            if (self->items[i].x != -1 && data_020fc920[i] != -1) {
                func_0208f3e8(data_02107bac, self->items[i].palette2, self->bank, 0, 0);
                visible = 1;
                if (func_02099230(data_021105f8, 0) == 0 && self->items[i].unk_09 != 0) {
                    visible = 0;
                }
                if (visible != 0) {
                    func_0208f510(data_02107bac, self->items[i].palette2, self->bank, self->items[i].x, self->items[i].y,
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
                if (func_0209a3b8(data_021105f8, j) != 0 && func_0209a42c(data_021105f8, j) == 0) {
                    lit = 1;
                    break;
                }
            }
        }
        if (i == 2 || i == 3) {
            if (func_0209a2b4(data_021105f8) != 0) {
                lit = 1;
            }
        }
        if (i == 4 && data_02107b7f != 0) {
            s16 id = data_02107b82;
            for (s32 j = 0; j < 0x58; j++) {
                if (func_0209a610(data_021105f8, id, j) != 0) {
                    lit = 1;
                    break;
                }
            }
        }
        if (func_020b51f8(self, i, -1, 8) == 0 && self->selected != i) {
            if (lit != 0) {
                func_020b5ab4(self, i);
            }
        } else if (func_020b51f8(self, i, -1, 8) != 0 && self->unk_1D8 != 0) {
            func_020b5c2c(self, i);
            return;
        }
        if (self->selected >= 0 && self->selected == i) {
            self->blink++;
            self->blink %= 10;
            if (self->blink == 0) {
                func_020b5ccc(self, self->selected);
                self->selected = -1;
            }
        }
    }
}
}
