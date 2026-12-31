/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 a, b;
    u16 w, h;
} Map;

typedef struct {
    u8 pad0[0x30f8];
    Map *map;
    u8 pad30fc[0x24];
    s32 x, y;
    s32 prevX, prevY;
    s32 baseX, baseY;
    u8 pad3138[8];
    s32 offX, offY;
    u32 flags;
    u8 pad314c[0x14];
    s32 bgX, bgY;
    s32 oldBgX, oldBgY;
    u8 pad3170[0xc];
    u32 state;
    u8 pad3180[0x34];
    s32 wait;
    u8 pad31b8[4];
    s32 speedX, speedY;
    u8 pad31c4[8];
    s32 accX, accY;
} Camera;

static inline void Clamp(Camera *self)
{
    s32 maxX = self->map->w * 8 - 0x100;
    if (self->x > maxX) {
        self->x = maxX;
    }
    {
        s32 maxY = self->map->h * 8 - 0xc0;
        if (self->y > maxY) {
            self->y = maxY;
        }
    }
    if (self->x < 0) {
        self->x = 0;
    }
    if (self->y < 0) {
        self->y = 0;
    }
}

s32 func_02053468(Camera *self, s32 *px, s32 *py)
{
    s32 result = 0;
    s32 clamp = 0;

    if (!(self->flags & 1)) {
        if (self->flags & 4) {
            self->x = self->speedX / 100 + self->baseX;
            self->y = self->speedY / 100 + self->baseY;
            Clamp(self);
            if (self->wait > 0) {
                self->wait--;
            } else {
                self->speedX += self->accX;
                self->speedY += self->accY;
            }
            self->bgX = self->x / 256;
            self->bgY = self->y / 192;
            if (self->accX != 0 || self->accY != 0) {
                s32 dx = (*px >> 12) - self->x;
                s32 dy = (*py >> 12) - self->y;
                if (dx < 0) {
                    *px = self->x << 12;
                    result |= 4;
                } else if (dx > 0x100) {
                    *px = (self->x + 0x100) << 12;
                    result |= 4;
                }
                if (dy < 0) {
                    *py = self->y << 12;
                    result |= 4;
                } else if (dy > 0xc0) {
                    *py = (self->y + 0xc0) << 12;
                    result |= 4;
                }
            }
            clamp = 0;
        } else if (self->flags & 2) {
            self->x = (*px >> 12) + self->baseX - self->offX;
            self->y = (*py >> 12) + self->baseY - self->offY;
            self->bgX = self->x / 256;
            self->bgY = self->y / 192;
            clamp = 1;
        } else if (!(self->flags & 0x10)) {
            s32 maxX = self->map->w * 8 - 0x100;
            s32 maxY = self->map->h * 8 - 0xc0;
            switch (self->state) {
            case 0:
                self->bgX = ((*px >> 12) + self->baseX) / 256;
                self->bgY = ((*py >> 12) + self->baseY) / 192;
                self->prevX = self->x;
                self->prevY = self->y;
                self->x = (*px >> 12) + self->baseX;
                self->y = (*py >> 12) + self->baseY;
                break;
            case 1:
            case 2:
            case 3:
                break;
            case 4:
                self->oldBgX = self->bgX;
                self->oldBgY = self->bgY;
                self->bgX = ((*px >> 12) + self->baseX) / 256;
                self->bgY = ((*py >> 12) + self->baseY) / 192;
                self->state = 0;
                break;
            }
            if (self->x > maxX) {
                self->x = maxX;
            }
            if (self->y > maxY) {
                self->y = maxY;
            }
            if (self->x < 0) {
                self->x = 0;
            }
            if (self->y < 0) {
                self->y = 0;
            }
        }
    } else {
        clamp = 1;
        if (self->flags & 0x20) {
            self->x = self->baseX;
            self->y = self->baseY;
        } else {
            self->x = (*px >> 12) + self->baseX - self->offX;
            self->y = (*py >> 12) + self->baseY - self->offY;
        }
    }
    if (clamp != 0) {
        Clamp(self);
    }
    return result;
}
