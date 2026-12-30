#include "m2c.h"

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Rand;

typedef struct {
    u8 pad[0x438];
    u8 tiles[0xC000];
    u8 pad2[0xC];
    Rand rand;
} Obj;

void func_020c0990();

static inline u16 Rand16(Rand *r, u32 max) {
    r->seed = r->mul * r->seed + r->add;
    return (u16) (((r->seed >> 16) * max) >> 16);
}

static inline s16 Dist(s16 dx, s16 dy) {
    return dx * dx + dy * dy;
}
static inline u32 RandS(Rand *r, u32 max) {
    r->seed = r->mul * r->seed + r->add;
    return (u16) (((r->seed >> 16) * max) >> 16);
}

void func_ov017_021fecd4(Obj *self) {
    s16 y;
    s16 x;

    for (y = 0; y < 0xC0; y++) {
        for (x = 0; x < 0x100; x++) {
            s16 dy   = 0x60 - y;
            s16 dx   = 0x80 - x;
            s32 r    = (s16) Rand16(&self->rand, 0x6400);
            s32 dist = (s16) (dx * dx + dy * dy);
            if (r > dist + 0x36B0) {
                self->tiles[(y % 8) * 8 + (y / 8) * 0x800 + ((0x100 - x) / 8) * 0x40 + (8 - x % 8)] = 0;
            }
        }
    }
    func_020c0990(self->tiles, 0, 0xC000);
}
