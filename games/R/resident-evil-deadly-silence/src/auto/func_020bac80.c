/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

typedef struct Entity {
    u8 unk_00[0x30];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[0x13A];
    s16 dest_x;
    s16 dest_z;
    u8 unk_17a[0xA];
    u8 area;
    u8 target;
    s16 angle;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
} Game;

extern Entity *data_027e000c;
extern Game data_02143cc0;
extern s32 data_027e0018;
u8 func_02074ad4(s16 x, s16 z, s16 *out_x, s16 *out_z);
s16 func_0201df30(s32 x, s32 z);
s32 func_02073f14(u8 area, u8 target);
s32 func_020baafc(s32 axis, s16 x, s16 z);
s32 func_02073ed8(s16 x, s16 z);
s16 func_02074204(s16 x, s16 z, s8 target, s8 area);

void func_020bac80(void) {
    s32 axis;
    s32 x;
    s32 z;

    data_027e000c->target =
        func_02074ad4(data_02143cc0.player.x, data_02143cc0.player.z, &data_027e000c->dest_x, &data_027e000c->dest_z);
    if (data_027e000c->target & 0x10) {
        data_027e000c->angle = func_0201df30(data_02143cc0.player.x, data_02143cc0.player.z);
        return;
    }
    axis = func_02073f14(data_027e000c->area, data_027e000c->target);
    if (axis != 0) {
        z = data_027e0020;
        x = (data_02143cc0.player.x - data_027e000c->x) * (z - data_027e000c->z) / (data_02143cc0.player.z - data_027e000c->z);
        x += data_027e000c->x;
    } else {
        x = data_027e0018;
        z = (data_02143cc0.player.z - data_027e000c->z) * (x - data_027e000c->x) / (data_02143cc0.player.x - data_027e000c->x);
        z += data_027e000c->z;
    }
    if (func_020baafc(axis, x, z) && !func_02073ed8(x, z)) {
        data_027e000c->angle  = func_0201df30(x, z);
        data_027e000c->dest_x = x;
        data_027e000c->dest_z = z;
    } else {
        data_027e000c->angle  = func_02074204(data_027e000c->x, data_027e000c->z, data_027e000c->target, data_027e000c->area);
        data_027e000c->dest_x = data_027e0018;
        data_027e000c->dest_z = data_027e0020;
    }
}
