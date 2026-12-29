/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[8];
    u8 active;
    u8 kind;
    u8 type;
    u8 unkB;
    u8 unk_0c[0x10];
    u8 matrix[0x12];
    s16 unk2E;
    Vec3 pos;
    u8 pad3C[6];
    s16 unk42;
    u16 unk44;
    s16 unk46;
    u8 pad48[8];
    s16 unk50;
    u8 pad52[0x3E];
    u8 state;
    u8 step;
    u8 sub;
    u8 unk93;
    s16 unk94;
    u8 pad96[2];
    u8 unk98;
    u8 pad99[0xD];
    s16 unkA6;
    s16 unkA8;
    u8 padAA[4];
    s16 unkAE;
} Entity;

typedef struct {
    f32 x;
    f32 y;
} Scale;

typedef struct Actor {
    Entity *entity;
    u8 index;
    u8 flags5;
    u8 unk6;
    u8 flags7;
    u8 unk_08[2];
    s16 unkA;
    u8 unk_0c[4];
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk_18[2];
    s16 unk1A;
    u8 unk_1c[4];
    s16 unk20;
    u8 unk_22;
    u8 unk23;
    void *unk24;
    void *unk28;
    void (*update)(struct Actor *);
    u8 pad30[4];
    void *unk34;
    u8 unk38;
    u8 pad39[0xF];
    Scale *unk48;
    u8 pad4C[0xE];
    s16 unk5A;
    u8 pad5C[0x16];
    s16 unk72;
    u8 pad74[0x44];
    s16 unkB8;
    s16 unkBA;
    u8 padBC[0x108];
    void *unk1C4;
    u8 pad1C8[4];
    s32 unk1CC;
    s32 unk1D0;
    u8 pad1D4[0x14];
} Actor;

typedef struct {
    u8 unk_00[0xE9];
    u8 count;
    u8 unk_ea[0x46];
    Actor actors[16];
} World;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

s32 func_01ff9fd8(s32, s32, s32, s32);
u32 func_02084b48(Actor *, Vec4 *);
s32 func_02084c68(s16);
s32 func_02085378(World *, u8);
World *func_02088580(void);

s16 func_0207f66c(Actor *actor) {
    u8 i;
    s16 best;
    s16 angle;
    World *world;
    Actor *other;
    Vec4 pos;
    s32 diff;

    best  = 0x200;
    angle = -1;
    world = func_02088580();

    if (world->count == 0) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (func_02085378(world, i) != 0) {
            if (actor->index != world->actors[i].index) {
                other = &world->actors[i];
                pos.x = ((s16 *) &other->entity->pos)[0];
                pos.y = ((s16 *) &other->entity->pos)[1];
                pos.z = ((s16 *) &other->entity->pos)[2];
                if (func_02084b48(actor, &pos) < 0x1800) {
                    angle =
                        func_01ff9fd8(actor->entity->pos.x, actor->entity->pos.z, other->entity->pos.x, other->entity->pos.z);
                    diff = func_02084c68(angle);
                    if (diff < func_02084c68(best)) {
                        best = angle;
                    }
                }
            }
        }
    }
    if (angle & 0xF000) {
        best = 0;
    }
    return best;
}
