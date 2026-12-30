/* compiler: 2.0/sp1p2 -O4,p */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x68];
} Sprite;

typedef struct {
    u8 unk_000[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    u8 step;
    u8 unk_07[5];
    u8 *layers;
    u8 *upperLayers;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    s16 page;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
    Sprite sprites[7];
    Sprite left[3];
    Sprite right[3];
    u8 unk_568;
    u8 unk_569;
    s16 unk_56A;
    void *files[13];
    void *palettes[4];
    s16 unk_5B0;
    u8 unk_5B2;
    u8 unk_5B3;
    u16 unk_5B4;
    void *pages[16];
    s8 ids[16];
    s16 count;
    s8 pageOf[0x20];
} Map;

extern "C" {
s32 func_02009834(void *, void *);
void func_0207b404(Map *);
void func_02079e58(Map *, s32);
void func_02079ee8(Map *, s32);
void func_02009f04(void *, s32);
void func_0207fc4c(Sprite *, s32);
void func_0207fae8(Sprite *);
void func_02099268(void *, s32);
s16 func_0207fb8c(Sprite *, s32, s32, s32, s32, s8, s8, s32);
s32 func_0207fa00(Sprite *, s32, void *, char *, void *);
s32 func_0207992c(Map *);
void func_020799b8(Map *);
void func_020798bc(Map *);
void func_0207b784(Map *, u32, s32);
void func_0207b4cc(Map *);
void func_0200a038(void *, s32, s32);
void func_02079960(Map *);
extern s32 data_020f88b4;
extern s32 data_020f88c4;
extern s32 data_020f88d4;
extern s32 data_020f88e4;
extern s32 data_020f88f4;
extern char data_020f8a44[];
extern char data_020f8a4c[];
extern char data_020f8b44[];
extern char data_020f8b50[];
extern u8 data_020fdc9a[];
extern s32 data_020fe0a0;
extern s32 data_021105f8;

s32 func_0207ad78(Map *self) {
    s16 old = self->page;
    s32 index;

    if (func_02009834(data_020fdc9a, &data_020f88e4) != 0) {
        self->page--;
        if (self->page < 0) {
            self->page = self->count + 2;
        }
        func_0207b404(self);
        if (self->page != old) {
            if (self->unk_1A > 0) {
                self->unk_14 = 1;
            }
            func_02079e58(self, old);
            func_02079ee8(self, self->page);
            self->unk_1A = 10;
            self->unk_1C = 0;
            func_02009f04(&data_020fe0a0, 4);
        }
    } else if (func_02009834(data_020fdc9a, &data_020f88f4) != 0) {
        self->page++;
        if (self->page > self->count + 2) {
            self->page = 0;
        }
        func_0207b404(self);
        if (self->page != old) {
            if (self->unk_1A > 0) {
                self->unk_14 = 1;
            }
            func_02079e58(self, old);
            func_02079ee8(self, self->page);
            self->unk_1A = 10;
            self->unk_1C = 1;
            func_02009f04(&data_020fe0a0, 4);
        }
    }
    index = self->page - 3;
    if (index >= 0) {
        func_0207fc4c(&self->sprites[1], 0);
        func_0207fae8(&self->sprites[1]);
        func_0207fc4c(&self->sprites[3], 0);
        func_0207fae8(&self->sprites[3]);
        func_0207fc4c(&self->sprites[0], 0);
        func_0207fc4c(&self->sprites[4], 0);
        func_0207fc4c(&self->sprites[2], 0);
        self->unk_568 = 0;
        if (old == self->page) {
            return 0;
        }
        if (self->ids[index] > 0 && self->ids[index] < 0x10) {
            if (self->ids[index] == 0) {
                func_02099268(&data_021105f8, 0x16);
            }
        }
        return 0;
    }
    if (self->unk_568 == 0) {
        func_0207fb8c(&self->sprites[0], 1, 0x80000000, 0, 0xE4, 0, 1, 0);
        func_0207fb8c(&self->sprites[4], 1, 0x80000000, 0x38, 0xE4, 0, 1, 0);
        if (self->unk_15 == 0) {
            self->unk_1E = 2;
            func_0207fc4c(&self->sprites[1], 0);
            func_0207fae8(&self->sprites[1]);
            func_0207fa00(&self->sprites[3], 1, self->files[2], data_020f8a4c, self->palettes[2]);
            func_0207fb8c(&self->sprites[3], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        } else {
            self->unk_1E = 5;
            func_0207fc4c(&self->sprites[3], 0);
            func_0207fae8(&self->sprites[3]);
            func_0207fa00(&self->sprites[1], 1, self->files[1], data_020f8a44, self->palettes[1]);
            func_0207fb8c(&self->sprites[1], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        }
        if (self->unk_569 != 0) {
            func_0207fb8c(&self->right[0], 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
            func_0207fb8c(&self->left[0], 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
            func_0207fb8c(&self->sprites[5], 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
            func_0207fb8c(&self->sprites[6], 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
            self->unk_569 = 0;
        }
        self->unk_568 = 1;
    }
    if (func_02009834(data_020fdc9a, &data_020f88b4) != 0) {
        if (func_0207992c(self) != 0) {
            func_020799b8(self);
            func_020798bc(self);
        }
        func_0207fc4c(&self->sprites[0], 0);
        func_0207fb8c(&self->sprites[0], 1, 0x80000000, 1, 0xE5, 0, 1, 0);
        func_0207b784(self, self->unk_5B2, 0);
        self->unk_5B2 = 1;
        func_0207b4cc(self);
        func_0200a038(&data_020fe0a0, 1, 8);
    }
    if (func_02009834(data_020fdc9a, &data_020f88d4) != 0) {
        func_0207fc4c(&self->sprites[4], 0);
        func_0207fb8c(&self->sprites[4], 1, 0x80000000, 0x39, 0xE5, 0, 1, 0);
        func_0207b784(self, self->unk_5B2, 0);
        self->unk_5B2 = 4;
        func_0207b4cc(self);
        func_02079960(self);
        func_0200a038(&data_020fe0a0, 1, 8);
    }
    if (func_02009834(data_020fdc9a, &data_020f88c4) != 0) {
        func_0207b784(self, self->unk_5B2, 0);
        if (self->unk_15 != 0) {
            self->unk_1E = 2;
            self->unk_15 = 0;
            func_0207fc4c(&self->sprites[1], 0);
            func_0207fae8(&self->sprites[1]);
            func_0207fc4c(&self->sprites[3], 0);
            func_0207fae8(&self->sprites[3]);
            func_0207fa00(&self->sprites[3], 1, self->files[2], data_020f8b44, self->palettes[2]);
            func_0207fb8c(&self->sprites[3], 1, 0x80000000, 0x1D, 0xE5, 0, 1, 0);
            self->unk_5B2 = 3;
            func_0207b4cc(self);
        } else {
            self->unk_1E = 5;
            self->unk_15 = 1;
            func_0207fc4c(&self->sprites[3], 0);
            func_0207fae8(&self->sprites[3]);
            func_0207fc4c(&self->sprites[1], 0);
            func_0207fae8(&self->sprites[1]);
            func_0207fa00(&self->sprites[1], 1, self->files[1], data_020f8b50, self->palettes[1]);
            func_0207fb8c(&self->sprites[1], 1, 0x80000000, 0x1D, 0xE5, 0, 1, 0);
            self->unk_5B2 = 2;
            func_0207b4cc(self);
        }
        func_0200a038(&data_020fe0a0, 1, 8);
    }
    return 0;
}
}
