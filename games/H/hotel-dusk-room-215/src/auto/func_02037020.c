#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 mapX;
    s32 mapY;
    s32 unk_10;
    s32 unk_14;
    s32 tileX;
    s32 tileY;
    s32 unk_20;
    s32 unk_24;
    s32 scrollX;
    s32 scrollY;
    u8 pad_30[2];
    u16 map[0x400];
    u8 pad_832[0xE];
    u8 source[0x18];
    u8 unk_858;
} Self;

s32 func_02036fa4();
s32 func_02036fdc();
void func_02080ba0(void *, s32, s32, s16, s16);
void func_020c388c();
s32 func_020683c4();
void func_020bfe1c();
extern u8 data_0210bc08[];

void func_02037020(Self *self) {
    s32 i;
    s32 j;
    s32 y     = self->y;
    s32 mapX  = func_02036fa4(self, self->x);
    s32 mapY  = func_02036fdc(self, y);
    s32 tileX = mapX / 8;
    s32 tileY = mapY / 8;

    if (self->unk_858 == 0) {
        tileX -= 0x10;
        tileY -= 0x18;
    }
    self->tileX   = tileX;
    self->tileY   = tileY;
    self->unk_20  = 0;
    self->unk_24  = 0;
    self->mapX    = mapX;
    self->mapY    = mapY;
    self->scrollX = -self->unk_20 * 8 - 0x20 - self->mapX % 8;
    self->scrollY = -self->unk_24 * 8 - self->mapY % 8;
    func_02080ba0(data_0210bc08, 1, 2, self->scrollX, self->scrollY);
    func_020c388c(0x400, self->map, 0x800);
    for (i = 0; i < 0x20; i++) {
        for (j = 0; j < 0x20; j++) {
            self->map[(u32) ((0x1F - j % 32 + i % 32 * 32) * 0x40) / 0x40] =
                func_020683c4(self->source, self->tileX + i, self->tileY + j);
        }
    }
    func_020bfe1c(self->map, 0, 0x800);
    self->scrollX = 0;
}
