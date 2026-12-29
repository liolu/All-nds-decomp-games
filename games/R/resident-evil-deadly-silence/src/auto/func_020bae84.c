/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02124858[][2];

typedef struct Entity {
    u8 unk_00[0x30];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[0x56];
    u16 mode;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

typedef struct Range {
    u16 near;
    u16 far;
} Range;

extern Entity *data_027e000c;
extern Game data_02143cc0;
extern Range data_02124860[];
u32 Sqrt(u32 value);

static inline u32 Dist(s32 dx, s32 dz) {
    return Sqrt(dx * dx + dz * dz);
}

void func_020bae84(void) {
    u32 dist = Dist(data_027e000c->x - data_02143cc0.player.x, data_027e000c->z - data_02143cc0.player.z);
    u8 mode  = *(u8 *) &data_027e000c->mode;

    if (data_02124860[mode].near != 0 && dist < data_02124860[mode].near) {
        data_027e000c->mode = data_02124858[mode][0];
    } else if (data_02124860[mode].far != 0 && data_02124860[mode].far <= dist) {
        data_027e000c->mode = data_02124858[mode][1];
    }
}
