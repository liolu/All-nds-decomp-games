/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0x30];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 unk44;
    u8 unk_46[0x4C];
    u8 state;
    u8 unk_93[0xE];
    u8 step;
} Entity;

typedef struct {
    Entity *entity;
    u8 unk_04[0x11];
    u8 unk15;
    u8 unk_16[0x1E];
    u8 (**table)[8];
    u8 pad38[0x10];
    u8 *unk48;
} Actor;

void func_0207cc80(Vec3 *, s16, u8);
s32 func_02082348(Actor *);
void func_02083d28(Actor *);

static inline void SetVec(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_0207d10c(Actor *actor) {
    u8 step = actor->entity->step;

    if ((*actor->table)[step][3] == func_02082348(actor)) {
        Vec3 pos;

        SetVec(&pos, actor->entity->x, -0x800, actor->entity->z);
        func_0207cc80(&pos, actor->entity->unk44, actor->unk15);
        func_02083d28(actor);
        actor->unk48[8] = 0;
        actor->entity->state++;
    }
}
