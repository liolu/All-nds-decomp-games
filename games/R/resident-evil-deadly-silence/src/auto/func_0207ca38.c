/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[9];
    u8 kind;
    u8 type;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[6];
    s16 unk42;
    s16 unk44;
} Entity;

typedef struct Actor {
    Entity *entity;
    u8 unk_04[0x28];
    void (*update)(struct Actor *);
} Actor;

Actor *func_0207c868(void);
void func_0207c1c0(Actor *);

void func_0207ca38(Vec3 *pos, u8 type) {
    Entity *saved;
    Actor *actor = func_0207c868();

    if (actor != NULL) {
        actor->entity->kind = 0xE;
        actor->entity->type = type;
        actor->update       = func_0207c1c0;
        actor->entity->x    = pos->x;
        actor->entity->y    = pos->y;
        actor->entity->z    = pos->z;
        saved               = data_027e000c;
        data_027e000c       = actor->entity;
        actor->update(actor);
        data_027e000c = saved;
    }
}
