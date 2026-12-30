#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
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

s32 func_0203758c(Self *, f32);
s32 func_020375c4(Self *, f32);
u16 func_02068fbc(void *, s32, s32);
void func_020c249c(void *, s32);
void func_020c0750(void *, s32, s32);

void func_0203777c(Self *self) {
    f32 y    = self->y;
    s32 mapX = func_0203758c(self, self->x);
    s32 mapY = func_020375c4(self, y);
    s32 tileX;
    s32 tileY;

    if (self->unk_858 != 0) {
        if (mapX < -0x60) {
            mapX = -0x60;
        }
        if (mapX > 0x60) {
            mapX = 0x60;
        }
        if (mapY < -0x60) {
            mapY = -0x60;
        }
        if (mapY > 0x60) {
            mapY = 0x60;
        }
        tileX = mapX / 8;
        tileY = mapY / 8;
    } else {
        if (mapY < -0x20) {
            mapY = -0x20;
        }
        if (mapY > 0x2FE) {
            mapY = 0x2FE;
        }
        tileX = mapX / 8 - 0x10;
        tileY = mapY / 8 - 0x18;
    }
    if (tileX > self->tileX) {
        s32 count  = tileX - self->tileX;
        s32 start  = self->tileX + 0x20;
        s32 column = self->unk_20;
        s32 i;
        s32 j;

        for (i = 0; i < count; i++) {
            for (j = 0; j < 0x20; j++) {
                u32 index = (0x1F - (j + self->unk_24) % 32 + (i + column) % 32 * 32) * 0x40;

                self->map[index / 0x40] = func_02068fbc(self->source, start + i, self->tileY + j);
            }
        }
        self->tileX += count;
        self->unk_20 = self->unk_20 + count;
        self->unk_20 %= 32;
    } else if (tileX < self->tileX) {
        s32 count  = self->tileX - tileX;
        s32 start  = self->tileX - count;
        s32 column = self->unk_20 - count + 0x20;
        s32 i;
        s32 j;

        for (i = 0; i < count; i++) {
            for (j = 0; j < 0x20; j++) {
                u32 index = (0x1F - (j + self->unk_24) % 32 + (i + column) % 32 * 32) * 0x40;

                self->map[index / 0x40] = func_02068fbc(self->source, start + i, self->tileY + j);
            }
        }
        self->tileX -= count;
        self->unk_20 = self->unk_20 - count + 0x20;
        self->unk_20 %= 32;
    }
    if (tileY > self->tileY) {
        s32 count = tileY - self->tileY;
        s32 start = self->tileY + 0x20;
        s32 row   = self->unk_24;
        s32 i;
        s32 j;

        for (i = 0; i < 0x20; i++) {
            for (j = 0; j < count; j++) {
                u32 index = (0x1F - (j + row) % 32 + (i + self->unk_20) % 32 * 32) * 0x40;

                self->map[index / 0x40] = func_02068fbc(self->source, tileX + i, start + j);
            }
        }
        self->tileY += count;
        self->unk_24 = self->unk_24 + count;
        self->unk_24 %= 32;
    } else if (tileY < self->tileY) {
        s32 count = self->tileY - tileY;
        s32 start = self->tileY - count;
        s32 row   = self->unk_24 - count + 0x20;
        s32 i;
        s32 j;

        for (i = 0; i < 0x20; i++) {
            for (j = 0; j < count; j++) {
                u32 index = (0x1F - (j + row) % 32 + (i + self->unk_20) % 32 * 32) * 0x40;

                self->map[index / 0x40] = func_02068fbc(self->source, tileX + i, start + j);
            }
        }
        self->tileY -= count;
        self->unk_24 = self->unk_24 - count + 0x20;
        self->unk_24 %= 32;
    }
    self->mapX    = mapX;
    self->mapY    = mapY;
    self->scrollX = -self->unk_20 * 8 - 0x20 - self->mapX % 8;
    self->scrollY = -self->unk_24 * 8 - self->mapY % 8;
    func_020c249c(self->map, 0x800);
    func_020c0750(self->map, 0, 0x800);
}
