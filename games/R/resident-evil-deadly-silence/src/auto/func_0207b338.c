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

typedef struct {
    s16 v[4][2];
} Corners;

extern const Corners data_0212d428;
extern Sound data_0211f1b4[];
u8 func_0209052c(s32, s32);
void func_020884e0(s32);
void func_02091800(void);
void func_0207aae0(s32, s32, s32, Vec3 *);
void func_0208af50(s32, s32, Vec3 *, Vec3 *);
void func_0207b0f0(Work *);
void func_0207b048(Work *);
void func_020901c4(u8, s32);
void func_02090234(u8, s32);
void func_0208fe60(u8, Vec3 *, Vec3 *);

void func_0207b338(Actor *actor) {
    Vec3 a;
    Vec3 b;
    Corners corners = data_0212d428;
    Entity *entity  = actor->entity;
    Work *work;
    Vec3 *points;
    s32 i;

    points         = (Vec3 *) ((u8 *) entity + 0x94);
    work           = (Work *) ((u8 *) entity + 0x17C);
    entity->active = 1;
    work->handle   = func_0209052c(1, 0x20);
    if (work->handle == 0) {
        actor->entity->state = 2;
        return;
    }
    func_020884e0(1);
    work->frame = 0;
    work->timer = 0;
    work->sound = &data_0211f1b4[actor->entity->type];
    func_02091800();
    if (work->sound->fixed != 0) {
        for (i = 0; i < 4; i++) {
            func_0207aae0(corners.v[i][0], corners.v[i][1], work->sound->depth, &points[i]);
        }
    } else {
        for (i = 0; i < 4; i++) {
            func_0208af50(corners.v[i][0], corners.v[i][1], &a, &b);
            points[i] = a;
            points[i].x += 0x20;
        }
    }
    func_0207b0f0(work);
    func_0207b048(work);
    if (work->sound->unk3 != 0) {
        func_020901c4(work->handle, 1);
    }
    func_02090234(work->handle, 1);
    func_0208fe60(work->handle, &points[0], &points[1]);
    func_0208fe60(work->handle, &points[2], &points[3]);
    func_02090234(work->handle, 2);
    actor->entity->state = 1;
}
