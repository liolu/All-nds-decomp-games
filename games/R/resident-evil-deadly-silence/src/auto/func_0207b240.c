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
    u8 unk_0c[0x24];
    Vec3 pos;
    u8 pad3C[6];
    s16 unk42;
    s16 unk44;
    s16 unk46;
    u8 pad48[0x48];
    u8 state;
    u8 step;
    u8 sub;
    u8 unk93;
    u8 unk94[4];
    u8 unk98;
    u8 pad99[0x15];
    s16 unkAE;
} Entity;

typedef struct Actor {
    Entity *entity;
    u8 unk_04[0x13];
    u8 unk17;
} Actor;

typedef struct {
    s8 length;
    s8 delay;
    s8 fade;
    s8 unk3;
    u32 color;
    u8 unk_08[4];
    s16 depth;
    u8 fixed;
    u8 priority;
} Sound;

typedef struct {
    u8 handle;
    s8 timer;
    s16 frame;
    u8 unk_04[0x14];
    u32 color;
    Sound *sound;
} Work;

void func_02090234(u8, s32);
void func_02090288(u8, u32, u32);
void func_0207b048(Work *);

s32 func_0207b240(Actor *actor) {
    Work *work  = (Work *) ((u8 *) actor->entity + 0x17C);
    s32 running = 1;
    u32 color;

    switch (actor->entity->step) {
        case 0:
            work->timer++;
            if (work->timer <= work->sound->delay) {
                break;
            }
            actor->entity->step = 1;
            func_02090234(work->handle, 1);
            if (work->sound->fade != 0) {
                color = work->sound->color;
                color = ((color >> 1) & 0xFF000000) | (color & ~0xFF000000);
                func_02090288(work->handle, color, color);
                break;
            }
        case 1:
            if (work->frame < work->sound->length) {
                func_0207b048(work);
                func_02090288(work->handle, work->color, work->color);
            } else {
                func_02090234(work->handle, 2);
                actor->entity->state = 2;
                running              = 0;
            }
            work->frame++;
            break;
    }
    return running;
}
