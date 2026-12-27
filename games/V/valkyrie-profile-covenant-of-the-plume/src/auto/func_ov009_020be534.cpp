/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};
struct Actor {
    u8 unk_00[0x18];
    Vec3 pos;
};
struct Map {
    u8 unk_00[0xF4];
    Actor *actor;
};
struct View {
    s32 unk_00;
    Map *map;
};
struct Stage {
    u8 unk_00[0x40];
    u8 done : 1;
};
struct World {
    u8 unk_000[0x50];
    s32 scene;
    s32 unk_54;
    s32 kind;
    s32 from;
    s32 x;
    s32 z;
    s32 actorX;
    s32 actorZ;
    u8 unk_070[0xA60 - 0x70];
    Stage *stage;
    s32 next;
    s32 state;
};
extern "C" {
extern View *data_020b8ba0;
extern World data_020bcc00;

/* Asks for the next scene: keeps the current one, the positions of the actor and of the target. */
void func_ov009_020be534(void *self, s32 kind, Vec3 *pos) {
    Actor *actor              = data_020b8ba0->map->actor;
    data_020bcc00.actorX      = actor->pos.x;
    data_020bcc00.actorZ      = actor->pos.z;
    data_020bcc00.x           = pos->x;
    data_020bcc00.z           = pos->z;
    data_020bcc00.kind        = kind;
    data_020bcc00.from        = data_020bcc00.scene;
    s32 *next                 = &data_020bcc00.next;
    data_020bcc00.state       = *next;
    *next                     = 0;
    data_020bcc00.stage->done = 1;
}
}
