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
s32 func_020098f0(void *, void *);
void func_0207ba28(Map *);
void func_0207a480(Map *, s32);
void func_0207a510(Map *, s32);
void func_02009fc0(void *, s32);
void func_02080740(Sprite *, s32);
void func_020805dc(Sprite *);
void func_02099304(void *, s32);
s16 func_02080680(Sprite *, s32, s32, s32, s32, s8, s8, s32);
s32 func_020804f4(Sprite *, s32, void *, char *, void *);
s32 func_02079f54(Map *);
void func_02079fe0(Map *);
void func_02079ee4(Map *);
void func_0207bda8(Map *, u32, s32);
void func_0207baf0(Map *);
void func_0200a0f4(void *, s32, s32);
void func_02079f88(Map *);
extern s32 data_020fb250;
extern s32 data_020fb260;
extern s32 data_020fb270;
extern s32 data_020fb280;
extern s32 data_020fb290;
extern char data_020fb400[];
extern char data_020fb408[];
extern char data_020fb500[];
extern char data_020fb50c[];
extern u8 data_02100d3a[];
extern s32 data_02101140;
extern s32 data_02113694;

s32 func_0207b3a0(Map *self) {
    s16 old = self->page;
    s32 index;

    if (func_020098f0(data_02100d3a, &data_020fb280) != 0) {
        self->page--;
        if (self->page < 0) {
            self->page = self->count + 2;
        }
        func_0207ba28(self);
        if (self->page != old) {
            if (self->unk_1A > 0) {
                self->unk_14 = 1;
            }
            func_0207a480(self, old);
            func_0207a510(self, self->page);
            self->unk_1A = 10;
            self->unk_1C = 0;
            func_02009fc0(&data_02101140, 4);
        }
    } else if (func_020098f0(data_02100d3a, &data_020fb290) != 0) {
        self->page++;
        if (self->page > self->count + 2) {
            self->page = 0;
        }
        func_0207ba28(self);
        if (self->page != old) {
            if (self->unk_1A > 0) {
                self->unk_14 = 1;
            }
            func_0207a480(self, old);
            func_0207a510(self, self->page);
            self->unk_1A = 10;
            self->unk_1C = 1;
            func_02009fc0(&data_02101140, 4);
        }
    }
    index = self->page - 3;
    if (index >= 0) {
        func_02080740(&self->sprites[1], 0);
        func_020805dc(&self->sprites[1]);
        func_02080740(&self->sprites[3], 0);
        func_020805dc(&self->sprites[3]);
        func_02080740(&self->sprites[0], 0);
        func_02080740(&self->sprites[4], 0);
        func_02080740(&self->sprites[2], 0);
        self->unk_568 = 0;
        if (old == self->page) {
            return 0;
        }
        if (self->ids[index] > 0 && self->ids[index] < 0x10) {
            if (self->ids[index] == 0) {
                func_02099304(&data_02113694, 0x16);
            }
        }
        return 0;
    }
    if (self->unk_568 == 0) {
        func_02080680(&self->sprites[0], 1, 0x80000000, 0, 0xE4, 0, 1, 0);
        func_02080680(&self->sprites[4], 1, 0x80000000, 0x38, 0xE4, 0, 1, 0);
        if (self->unk_15 == 0) {
            self->unk_1E = 2;
            func_02080740(&self->sprites[1], 0);
            func_020805dc(&self->sprites[1]);
            func_020804f4(&self->sprites[3], 1, self->files[2], data_020fb408, self->palettes[2]);
            func_02080680(&self->sprites[3], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        } else {
            self->unk_1E = 5;
            func_02080740(&self->sprites[3], 0);
            func_020805dc(&self->sprites[3]);
            func_020804f4(&self->sprites[1], 1, self->files[1], data_020fb400, self->palettes[1]);
            func_02080680(&self->sprites[1], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        }
        if (self->unk_569 != 0) {
            func_02080680(&self->right[0], 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
            func_02080680(&self->left[0], 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
            func_02080680(&self->sprites[5], 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
            func_02080680(&self->sprites[6], 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
            self->unk_569 = 0;
        }
        self->unk_568 = 1;
    }
    if (func_020098f0(data_02100d3a, &data_020fb250) != 0) {
        if (func_02079f54(self) != 0) {
            func_02079fe0(self);
            func_02079ee4(self);
        }
        func_02080740(&self->sprites[0], 0);
        func_02080680(&self->sprites[0], 1, 0x80000000, 1, 0xE5, 0, 1, 0);
        func_0207bda8(self, self->unk_5B2, 0);
        self->unk_5B2 = 1;
        func_0207baf0(self);
        func_0200a0f4(&data_02101140, 1, 8);
    }
    if (func_020098f0(data_02100d3a, &data_020fb270) != 0) {
        func_02080740(&self->sprites[4], 0);
        func_02080680(&self->sprites[4], 1, 0x80000000, 0x39, 0xE5, 0, 1, 0);
        func_0207bda8(self, self->unk_5B2, 0);
        self->unk_5B2 = 4;
        func_0207baf0(self);
        func_02079f88(self);
        func_0200a0f4(&data_02101140, 1, 8);
    }
    if (func_020098f0(data_02100d3a, &data_020fb260) != 0) {
        func_0207bda8(self, self->unk_5B2, 0);
        if (self->unk_15 != 0) {
            self->unk_1E = 2;
            self->unk_15 = 0;
            func_02080740(&self->sprites[1], 0);
            func_020805dc(&self->sprites[1]);
            func_02080740(&self->sprites[3], 0);
            func_020805dc(&self->sprites[3]);
            func_020804f4(&self->sprites[3], 1, self->files[2], data_020fb500, self->palettes[2]);
            func_02080680(&self->sprites[3], 1, 0x80000000, 0x1D, 0xE5, 0, 1, 0);
            self->unk_5B2 = 3;
            func_0207baf0(self);
        } else {
            self->unk_1E = 5;
            self->unk_15 = 1;
            func_02080740(&self->sprites[3], 0);
            func_020805dc(&self->sprites[3]);
            func_02080740(&self->sprites[1], 0);
            func_020805dc(&self->sprites[1]);
            func_020804f4(&self->sprites[1], 1, self->files[1], data_020fb50c, self->palettes[1]);
            func_02080680(&self->sprites[1], 1, 0x80000000, 0x1D, 0xE5, 0, 1, 0);
            self->unk_5B2 = 2;
            func_0207baf0(self);
        }
        func_0200a0f4(&data_02101140, 1, 8);
    }
    return 0;
}
}
