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
void func_01ff9878(Archive *);
s32 func_01ff9880(Archive *, char *, char *);
void *func_02004ec8(s32);
void *func_02008728(void *, char *, Archive *);
s32 func_0207fa00(Sprite *, s32, void *, char *, void *);
s16 func_0207fb8c(Sprite *, s32, s32, s32, s32, s8, s8, s32);
s32 func_01ff98f8(Archive *);
void func_01ff987c(Archive *);
extern char data_020f89cc[];
extern char data_020f89f0[];
extern char data_020f8a14[];
extern char data_020f8a20[];
extern char data_020f8a2c[];
extern char data_020f8a38[];
extern char data_020f8a44[];
extern char data_020f8a4c[];
extern char data_020f8a50[];
extern char data_020f8a5c[];
extern char data_020f8a64[];
extern char data_020f8a70[];
extern char data_020f8a78[];
extern char data_020f8a84[];
extern char data_020f8a8c[];
extern char data_020f8a98[];
extern char data_020f8aa0[];
extern char data_020f8aac[];
extern char data_020f8ab4[];
extern char data_020f8ac0[];
extern char data_020f8ac8[];
extern char data_020f8ad4[];
extern char data_020f8adc[];
extern char data_020f8aec[];
extern char data_020f8afc[];
extern char data_020f8b08[];
extern char data_020f8b10[];
extern char data_020f8b1c[];
extern s32 data_020fdc58;

void func_0207a24c(Map *self) {
    Archive archive;
    s32 i;

    func_01ff9878(&archive);
    func_01ff9880(&archive, data_020f89cc, data_020f89f0);
    for (i = 0; i < 4; i++) {
        self->palettes[i] = func_02004ec8(0x20);
    }
    self->unk_5B2  = 0;
    self->files[0] = func_02008728(&data_020fdc58, data_020f8a14, &archive);
    func_0207fa00(&self->sprites[0], 1, self->files[0], data_020f8a20, self->palettes[0]);
    self->files[1] = func_02008728(&data_020fdc58, data_020f8a2c, &archive);
    self->files[2] = func_02008728(&data_020fdc58, data_020f8a38, &archive);
    if (self->unk_15 != 0) {
        func_0207fa00(&self->sprites[1], 1, self->files[1], data_020f8a44, self->palettes[1]);
    } else {
        func_0207fa00(&self->sprites[3], 1, self->files[2], data_020f8a4c, self->palettes[2]);
    }
    self->files[3] = func_02008728(&data_020fdc58, data_020f8a50, &archive);
    func_0207fa00(&self->sprites[4], 1, self->files[3], data_020f8a5c, self->palettes[3]);
    self->files[5] = func_02008728(&data_020fdc58, data_020f8a64, &archive);
    func_0207fa00(&self->left[0], 1, self->files[5], data_020f8a70, 0);
    self->files[6] = func_02008728(&data_020fdc58, data_020f8a78, &archive);
    func_0207fa00(&self->left[1], 1, self->files[6], data_020f8a84, 0);
    self->files[7] = func_02008728(&data_020fdc58, data_020f8a8c, &archive);
    func_0207fa00(&self->left[2], 1, self->files[7], data_020f8a98, 0);
    self->files[8] = func_02008728(&data_020fdc58, data_020f8aa0, &archive);
    func_0207fa00(&self->right[0], 1, self->files[8], data_020f8aac, 0);
    self->files[9] = func_02008728(&data_020fdc58, data_020f8ab4, &archive);
    func_0207fa00(&self->right[1], 1, self->files[9], data_020f8ac0, 0);
    self->files[10] = func_02008728(&data_020fdc58, data_020f8ac8, &archive);
    func_0207fa00(&self->right[2], 1, self->files[10], data_020f8ad4, 0);
    self->files[12] = func_02008728(&data_020fdc58, data_020f8adc, &archive);
    func_0207fa00(&self->sprites[2], 1, self->files[12], data_020f8aec, 0);
    self->files[4] = func_02008728(&data_020fdc58, data_020f8afc, &archive);
    func_0207fa00(&self->sprites[5], 1, self->files[4], data_020f8b08, 0);
    self->files[11] = func_02008728(&data_020fdc58, data_020f8b10, &archive);
    func_0207fa00(&self->sprites[6], 1, self->files[11], data_020f8b1c, 0);
    if (self->page < 3) {
        func_0207fb8c(&self->sprites[0], 1, 0x80000000, 0, 0xE4, 0, 1, 0);
        if (self->unk_15 != 0) {
            func_0207fb8c(&self->sprites[1], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        } else {
            func_0207fb8c(&self->sprites[3], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        }
        func_0207fb8c(&self->sprites[4], 1, 0x80000000, 0x38, 0xE4, 0, 1, 0);
        func_0207fb8c(&self->right[0], 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
        func_0207fb8c(&self->left[0], 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
        func_0207fb8c(&self->sprites[5], 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
        func_0207fb8c(&self->sprites[6], 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
        self->unk_569 = 0;
        self->unk_568 = 1;
    } else {
        self->unk_569 = 1;
        self->unk_568 = 0;
    }
    func_01ff98f8(&archive);
    func_01ff987c(&archive);
}
}
