/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

typedef struct {
    void *vt;
    u8 ready;
    s16 x;
    s16 y;
    s16 oldX;
    s16 oldY;
    s16 baseX;
    s16 baseY;
    u16 flags;
    u8 count;
    u8 delay;
    u8 interval;
    u8 radius;
    u8 dbl;
    u8 dblMax;
    u8 dblRadius;
    TPData buf[2];
} Touch;

s32 func_0200bc9c(void);
void func_0200be98(TPData *, TPData *);

static inline s32 DistSq(Touch *self, TPData *tp) {
    s32 dy = tp->y - self->baseY;
    s32 dx = tp->x - self->baseX;
    return dx * dx + dy * dy;
}

static inline s32 GetTap(Touch *self, TPData *tp) {
    if (self->dbl == 0) {
        return 1;
    }
    return DistSq(self, tp) < self->dblRadius * self->dblRadius ? 2 : 1;
}

void func_02050680(Touch *self) {
    TPData tp;
    u16 old;
    u16 touch;

    func_0200be98(&tp, &self->buf[func_0200bc9c()]);
    touch = tp.touch;
    if (touch == 1 && tp.validity != 0) {
        return;
    }
    old = self->flags;
    if (self->ready == 0) {
        self->flags = touch == 1 ? 1 : 0;
    } else if (touch == 1) {
        self->flags = old | 1;
    } else {
        self->flags = old & ~1;
    }
    if (touch == 0) {
        if (old & 0xB) {
            self->flags |= 4;
        }
    } else if (touch == 1) {
        if (old != 0 && DistSq(self, &tp) < self->radius * self->radius) {
            self->count++;
            if (self->delay <= self->count) {
                self->flags |= 0x10;
                self->count -= self->interval;
            }
        }
        if (old == 0) {
            switch (GetTap(self, &tp)) {
                case 1:
                    self->flags |= 0x12;
                    self->dbl = 1;
                    break;
                case 2:
                    self->flags |= 0x1A;
                    self->dbl = 0;
                    break;
            }
        }
    }
    if (touch == 0) {
        self->count = 0;
    }
    if (self->dbl != 0 && self->dbl < self->dblMax) {
        self->dbl++;
    } else if (self->dbl >= self->dblMax) {
        self->dbl = 0;
    }
    if (touch == 1) {
        self->oldX = self->x;
        self->oldY = self->y;
        self->x    = tp.x;
        self->y    = tp.y;
        if (self->flags & 0xA) {
            self->baseX = self->x;
            self->baseY = self->y;
        }
    }
    self->ready = 1;
}
