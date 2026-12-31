/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 unk_0000;
    u16 screen[2][0x400];
    u8 unk_1004[4];
    s32 x;
    s32 y;
    s32 offsetX;
    s32 offsetY;
    s32 tileX;
    s32 tileY;
    s32 oldTileX;
    s32 oldTileY;
    s32 bg;
    s32 channel;
    s32 layer;
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 wrapX : 1;
    u8 wrapY : 1;
    u8 blank : 1;
    u8 animate : 1;
    s32 period;
    s32 timer;
    s32 frame;
    s32 tilesPerFrame;
    s32 animRows;
    s32 frames;
} Bg;

void func_02051a64(Bg *self, s32 x, s32 y);
void func_020516bc(Bg *self, s32 x, s32 y);
void func_02033068(s32 channel, s32 offset, void *src, s32 size);
extern u32 data_021b1b7c[];
extern u32 data_021b1b9c[];

void func_02051e90(Bg *self, s32 force) {
    s32 dirty = 0;
    s32 d;
    s32 i;

    if (self->tileX != self->oldTileX) {
        d = self->tileX - self->oldTileX;
        if (d > 0) {
            if (d > 32) {
                for (i = 0; i < 33; i++) {
                    func_02051a64(self, self->x + i * 8, self->y);
                }
            } else {
                s32 n = d + 1;
                s32 x = self->x + 0x100;
                for (i = 0; i < n; i++) {
                    func_02051a64(self, x - i * 8, self->y);
                }
            }
            dirty = 1;
        } else if (d < 0) {
            if (d < -32) {
                for (i = 0; i < 33; i++) {
                    func_02051a64(self, self->x + i * 8, self->y);
                }
            } else {
                s32 n = -d;
                s32 x = self->x;
                n++;
                for (i = 0; i < n; i++) {
                    func_02051a64(self, x + i * 8, self->y);
                }
            }
            dirty = 1;
        }
        self->oldTileX = self->tileX;
    }
    if (self->tileY != self->oldTileY) {
        d = self->tileY - self->oldTileY;
        if (d > 0) {
            if (d > 24) {
                for (i = 0; i < 25; i++) {
                    func_020516bc(self, self->x, self->y + i * 8);
                }
            } else {
                s32 n = d + 1;
                s32 y = self->y + 0xC0;
                for (i = 0; i < n; i++) {
                    func_020516bc(self, self->x, y - i * 8);
                }
                func_02051a64(self, self->x + 0x100, self->y);
            }
            dirty = 1;
        } else if (d < 0) {
            if (d < -24) {
                for (i = 0; i < 25; i++) {
                    func_020516bc(self, self->x, self->y + i * 8);
                }
            } else {
                s32 n = -d;
                s32 y = self->y;
                n++;
                for (i = 0; i < n; i++) {
                    func_020516bc(self, self->x, y + i * 8);
                }
                func_02051a64(self, self->x + 0x100, self->y);
            }
            dirty = 1;
        }
        self->oldTileY = self->tileY;
    }
    if (self->animate) {
        if (++self->timer >= self->period) {
            s32 last;
            s32 j;
            s32 k;

            if (self->frames == -1) {
                last = 32 / self->tilesPerFrame - 1;
            } else {
                last = self->frames - 1;
            }
            self->frame = self->frame < last ? self->frame + 1 : 0;
            for (j = 0; j < 2; j++) {
                for (k = 0; k < 0x400; k++) {
                    u16 entry = self->screen[j][k];
                    u16 tile = entry & 0x3FF;
                    u16 start = (32 - self->animRows) * 32;
                    if (tile >= start) {
                        s32 per = self->tilesPerFrame;
                        u16 rem = tile % per;
                        u16 row = (tile - start) / 32;
                        u16 next = start + row * 32 + self->frame * per + rem;
                        self->screen[j][k] = next + (entry & 0xFC00);
                    }
                }
            }
            self->timer = 0;
            dirty = 1;
        }
    }
    if (dirty || force) {
        func_02033068(self->channel, 0, self->screen, 0x1000);
    }
    switch (self->bg) {
    case 0:
        data_021b1b7c[0] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b7c[1] = (self->y + self->offsetY) & 0xFF;
        break;
    case 1:
        data_021b1b7c[2] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b7c[3] = (self->y + self->offsetY) & 0xFF;
        break;
    case 2:
        data_021b1b7c[4] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b7c[5] = (self->y + self->offsetY) & 0xFF;
        break;
    case 3:
        data_021b1b7c[6] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b7c[7] = (self->y + self->offsetY) & 0xFF;
        break;
    case 4:
        data_021b1b9c[0] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b9c[1] = (self->y + self->offsetY) & 0xFF;
        break;
    case 5:
        data_021b1b9c[2] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b9c[3] = (self->y + self->offsetY) & 0xFF;
        break;
    case 6:
        data_021b1b9c[4] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b9c[5] = (self->y + self->offsetY) & 0xFF;
        break;
    case 7:
        data_021b1b9c[6] = (self->x + self->offsetX) & 0x1FF;
        data_021b1b9c[7] = (self->y + self->offsetY) & 0xFF;
        break;
    }
}
