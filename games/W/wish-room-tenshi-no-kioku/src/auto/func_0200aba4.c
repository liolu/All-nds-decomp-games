#include "m2c.h"

typedef struct {
    u32 attr01;
    u16 attr2;
    u16 attr3;
} Oam;

typedef struct {
    u32 attr01;
    u32 attr23;
} OamWords;

typedef struct {
    s32 unk_00;
    u8 buffers[2][0x400];
    union {
        Oam entries[128];
        OamWords words[128];
    } oam;
} Screens;

void func_020c2944();

static inline u32 TileIndex(u32 x, u32 y) {
    return x + (y << 5);
}

void func_0200aba4(Screens *self) {
    s32 i;
    s32 n;
    s32 y;
    s32 x;
    s32 tileY;
    s32 tileX;

    for (i = 0; i < 128; i++) {
        self->oam.words[i].attr01 = 0;
        self->oam.words[i].attr23 = 0;
    }
    n = 0;
    for (y = 0, tileY = 0; y < 0xC0; y += 0x40, tileY += 8) {
        for (x = 0, tileX = 0; x < 0x100; x += 0x40) {
            self->oam.entries[n].attr01 = (y & 0xFF) | 0xC0000C00 | ((x & 0x1FF) << 16);
            self->oam.entries[n].attr2  = (TileIndex(tileX, tileY)) | 0xF000;
            tileX += 8;
            n++;
        }
    }
    func_020c2944(&self->oam, 0x400);
}
