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
void *func_02004ed8(s32);
void *func_02008738(void *, char *, Archive *);
s32 func_0207f130(Sprite *, s32, void *, char *, void *);
s16 func_0207f2bc(Sprite *, s32, s32, s32, s32, s8, s8, s32);
s32 func_01ff98f8(Archive *);
void func_01ff987c(Archive *);
extern char data_020f923c[];
extern char data_020f9260[];
extern char data_020f9284[];
extern char data_020f9290[];
extern char data_020f929c[];
extern char data_020f92a8[];
extern char data_020f92b4[];
extern char data_020f92bc[];
extern char data_020f92c0[];
extern char data_020f92cc[];
extern char data_020f92d4[];
extern char data_020f92e0[];
extern char data_020f92e8[];
extern char data_020f92f4[];
extern char data_020f92fc[];
extern char data_020f9308[];
extern char data_020f9310[];
extern char data_020f931c[];
extern char data_020f9324[];
extern char data_020f9330[];
extern char data_020f9338[];
extern char data_020f9344[];
extern char data_020f934c[];
extern char data_020f935c[];
extern char data_020f936c[];
extern char data_020f9378[];
extern char data_020f9380[];
extern char data_020f938c[];
extern s32 data_020fdd2c;

void func_020795ec(Map *self) {
    Archive archive;
    s32 i;

    func_01ff9878(&archive);
    func_01ff9880(&archive, data_020f923c, data_020f9260);
    for (i = 0; i < 4; i++) {
        self->palettes[i] = func_02004ed8(0x20);
    }
    self->unk_5B2  = 0;
    self->files[0] = func_02008738(&data_020fdd2c, data_020f9284, &archive);
    func_0207f130(&self->sprites[0], 1, self->files[0], data_020f9290, self->palettes[0]);
    self->files[1] = func_02008738(&data_020fdd2c, data_020f929c, &archive);
    self->files[2] = func_02008738(&data_020fdd2c, data_020f92a8, &archive);
    if (self->unk_15 != 0) {
        func_0207f130(&self->sprites[1], 1, self->files[1], data_020f92b4, self->palettes[1]);
    } else {
        func_0207f130(&self->sprites[3], 1, self->files[2], data_020f92bc, self->palettes[2]);
    }
    self->files[3] = func_02008738(&data_020fdd2c, data_020f92c0, &archive);
    func_0207f130(&self->sprites[4], 1, self->files[3], data_020f92cc, self->palettes[3]);
    self->files[5] = func_02008738(&data_020fdd2c, data_020f92d4, &archive);
    func_0207f130(&self->left[0], 1, self->files[5], data_020f92e0, 0);
    self->files[6] = func_02008738(&data_020fdd2c, data_020f92e8, &archive);
    func_0207f130(&self->left[1], 1, self->files[6], data_020f92f4, 0);
    self->files[7] = func_02008738(&data_020fdd2c, data_020f92fc, &archive);
    func_0207f130(&self->left[2], 1, self->files[7], data_020f9308, 0);
    self->files[8] = func_02008738(&data_020fdd2c, data_020f9310, &archive);
    func_0207f130(&self->right[0], 1, self->files[8], data_020f931c, 0);
    self->files[9] = func_02008738(&data_020fdd2c, data_020f9324, &archive);
    func_0207f130(&self->right[1], 1, self->files[9], data_020f9330, 0);
    self->files[10] = func_02008738(&data_020fdd2c, data_020f9338, &archive);
    func_0207f130(&self->right[2], 1, self->files[10], data_020f9344, 0);
    self->files[12] = func_02008738(&data_020fdd2c, data_020f934c, &archive);
    func_0207f130(&self->sprites[2], 1, self->files[12], data_020f935c, 0);
    self->files[4] = func_02008738(&data_020fdd2c, data_020f936c, &archive);
    func_0207f130(&self->sprites[5], 1, self->files[4], data_020f9378, 0);
    self->files[11] = func_02008738(&data_020fdd2c, data_020f9380, &archive);
    func_0207f130(&self->sprites[6], 1, self->files[11], data_020f938c, 0);
    if (self->page < 3) {
        func_0207f2bc(&self->sprites[0], 1, 0x80000000, 0, 0xE4, 0, 1, 0);
        if (self->unk_15 != 0) {
            func_0207f2bc(&self->sprites[1], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        } else {
            func_0207f2bc(&self->sprites[3], 1, 0x80000000, 0x1C, 0xE4, 0, 1, 0);
        }
        func_0207f2bc(&self->sprites[4], 1, 0x80000000, 0x38, 0xE4, 0, 1, 0);
        func_0207f2bc(&self->right[0], 1, 0x8000, 0x8C, 0xE9, 0, 0, 0);
        func_0207f2bc(&self->left[0], 1, 0x8000, 0x5B, 0xE9, 0, 0, 0);
        func_0207f2bc(&self->sprites[5], 1, 0x80000000, 0x58, 0xE0, 1, 0, 0);
        func_0207f2bc(&self->sprites[6], 1, 0x80000000, 0x78, 0xE0, 1, 0, 0);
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
