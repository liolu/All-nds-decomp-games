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
s32 func_02009844(void *, void *);
void func_0207a7a0(Map *);
void func_020791f8(Map *, s32);
void func_02079288(Map *, s32);
void func_02009f14(void *, s32);
void func_0207f37c(Sprite *, s32);
void func_0207f218(Sprite *);
void func_0209780c(void *, s32);
s16 func_0207f2bc(Sprite *, s32, s32, s32, s32, s8, s8, s32);
s32 func_0207f130(Sprite *, s32, void *, char *, void *);
s32 func_02078ccc(Map *);
void func_02078d58(Map *);
void func_02078c5c(Map *);
void func_0207ab20(Map *, u32, s32);
void func_0207a868(Map *);
void func_0200a048(void *, s32, s32);
void func_02078d00(Map *);
extern s32 data_020f9104;
extern s32 data_020f9114;
extern s32 data_020f9124;
extern s32 data_020f9134;
extern s32 data_020f9144;
extern char data_020f92b4[];
extern char data_020f92bc[];
extern char data_020f93b4[];
extern char data_020f93c0[];
extern u8 data_020fdd5a[];
extern s32 data_020fe160;
extern s32 data_0211020c;

s32 func_0207a118(Map *self) {
    s16 old = self->page;
    s32 index;

    if (func_02009844(data_020fdd5a, &data_020f9134) != 0) {
        self->page--;
        if (self->page < 0) {
            self->page = self->count + 2;
        }
        func_0207a7a0(self);
        if (self->page != old) {
            if (self->unk_1A > 0) {
                self->unk_14 = 1;
            }
            func_020791f8(self, old);
            func_02079288(self, self->page);
            self->unk_1A = 10;
            self->unk_1C = 0;
            func_02009f14(&data_020fe160, 4);
        }
    } else if (func_02009844(data_020fdd5a, &data_020f9144) != 0) {
        self->page++;
        if (self->page > self->count + 2) {
            self->page = 0;
        }
        func_0207a7a0(self);
        if (self->page != old) {
            if (self->unk_1A > 0) {
                self->unk_14 = 1;
            }
            func_020791f8(self, old);
            func_02079288(self, self->page);
            self->unk_1A = 10;
            self->unk_1C = 1;
            func_02009f14(&data_020fe160, 4);
        }
    }
    index = self->page - 3;
    if (index >= 0) {
        func_0207f37c(&self->sprites[1], 0);
        func_0207f218(&self->sprites[1]);
        func_0207f37c(&self->sprites[3], 0);
        func_0207f218(&self->sprites[3]);
        func_0207f37c(&self->sprites[0], 0);
        func_0207f37c(&self->sprites[4], 0);
        func_0207f37c(&self->sprites[2], 0);
        self->unk_568 = 0;
        if (old == self->page) {
            return 0;
        }
        if (self->ids[index] > 0 && self->ids[index] < 0x10) {
            if (self->ids[index] == 0) {
                func_0209780c(&data_0211020c, 0x16);
            }
        }
        return 0;
    }
    if (self->unk_568 == 0) {
        func_0207f2bc(&self->sprites[0], 1, 0x80000000, 0, 0xE4, 0, 1, 0);
        func_0207f2bc(&self->sprites[4], 1, 0x80000000, 0x38, 0xE4, 0, 1, 0);
        if (self->unk_15 == 0) {
            self->unk_1E = 2;
            func_0207f37c(&self->sprites[1], 0);
            func_0207f218(&self->sprites[1]);
            func_0207f130(&self->sprites[3], 1, self->files[2], data_020f92bc, self->palettes[2]);
            func_0207f2bc(&self->sprites[3], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        } else {
            self->unk_1E = 5;
            func_0207f37c(&self->sprites[3], 0);
            func_0207f218(&self->sprites[3]);
            func_0207f130(&self->sprites[1], 1, self->files[1], data_020f92b4, self->palettes[1]);
            func_0207f2bc(&self->sprites[1], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        }
        if (self->unk_569 != 0) {
            func_0207f2bc(&self->right[0], 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
            func_0207f2bc(&self->left[0], 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
            func_0207f2bc(&self->sprites[5], 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
            func_0207f2bc(&self->sprites[6], 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
            self->unk_569 = 0;
        }
        self->unk_568 = 1;
    }
    if (func_02009844(data_020fdd5a, &data_020f9104) != 0) {
        if (func_02078ccc(self) != 0) {
            func_02078d58(self);
            func_02078c5c(self);
        }
        func_0207f37c(&self->sprites[0], 0);
        func_0207f2bc(&self->sprites[0], 1, 0x80000000, 1, 0xE5, 0, 1, 0);
        func_0207ab20(self, self->unk_5B2, 0);
        self->unk_5B2 = 1;
        func_0207a868(self);
        func_0200a048(&data_020fe160, 1, 8);
    }
    if (func_02009844(data_020fdd5a, &data_020f9124) != 0) {
        func_0207f37c(&self->sprites[4], 0);
        func_0207f2bc(&self->sprites[4], 1, 0x80000000, 0x39, 0xE5, 0, 1, 0);
        func_0207ab20(self, self->unk_5B2, 0);
        self->unk_5B2 = 4;
        func_0207a868(self);
        func_02078d00(self);
        func_0200a048(&data_020fe160, 1, 8);
    }
    if (func_02009844(data_020fdd5a, &data_020f9114) != 0) {
        func_0207ab20(self, self->unk_5B2, 0);
        if (self->unk_15 != 0) {
            self->unk_1E = 2;
            self->unk_15 = 0;
            func_0207f37c(&self->sprites[1], 0);
            func_0207f218(&self->sprites[1]);
            func_0207f37c(&self->sprites[3], 0);
            func_0207f218(&self->sprites[3]);
            func_0207f130(&self->sprites[3], 1, self->files[2], data_020f93b4, self->palettes[2]);
            func_0207f2bc(&self->sprites[3], 1, 0x80000000, 0x1D, 0xE5, 0, 1, 0);
            self->unk_5B2 = 3;
            func_0207a868(self);
        } else {
            self->unk_1E = 5;
            self->unk_15 = 1;
            func_0207f37c(&self->sprites[3], 0);
            func_0207f218(&self->sprites[3]);
            func_0207f37c(&self->sprites[1], 0);
            func_0207f218(&self->sprites[1]);
            func_0207f130(&self->sprites[1], 1, self->files[1], data_020f93c0, self->palettes[1]);
            func_0207f2bc(&self->sprites[1], 1, 0x80000000, 0x1D, 0xE5, 0, 1, 0);
            self->unk_5B2 = 2;
            func_0207a868(self);
        }
        func_0200a048(&data_020fe160, 1, 8);
    }
    return 0;
}
}
