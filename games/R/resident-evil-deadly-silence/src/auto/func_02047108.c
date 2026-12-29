/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02137364;

typedef struct Vec {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec;

typedef struct Matrix {
    s16 m[3][3];
    s32 t[3];
} Matrix;

typedef struct Info {
    u8 unk_00[0xA];
    u16 radius;
} Info;

typedef struct Model {
    u8 unk_00[0x10];
    s32 *frame;
    u8 *info;
} Model;

typedef struct Entity {
    Model *model;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
    u8 flags;
    u8 kind;
    u8 fA;
    u8 fB;
    Info *info;
    u8 unk_10[8];
    s32 f18;
    u8 matrix[0x14];
    Vec pos;
    u8 pad_40[2];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad_48[0xC];
    u8 body[0x3C];
    u8 f90;
    u8 mode;
    u8 action;
    u8 state;
    s16 health;
    u8 f96;
    u8 f97;
    u8 f98;
    u8 f99;
    u8 f9A[2];
    struct Entity *parent;
    u8 fA0;
    u8 anim;
    u8 frame;
    u8 frameTimer;
    u8 fA4;
    u8 fA5;
    s16 timer;
    s16 delay;
    u16 fAA;
    u16 fAC;
    u8 pad_ae[2];
    s32 fB0;
    s32 fB4;
    s32 fB8;
    u8 fBC;
    u8 fBD;
    u8 fBE;
    u8 fBF;
    u8 fC0;
    u8 fC1;
    s16 fC2;
    s16 fC4;
    u8 pad_c6[0xB0];
    s16 f176;
    s16 f178;
    u8 f17A;
    u8 f17B;
    u8 work[0x1C];
    s16 f198;
} Entity;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad_10e0[0x76D0];
    s32 f87B0;
} Game;

typedef struct Boss {
    s8 f0;
    u8 f1;
    u8 flags;
    u8 f3;
    u8 unk_04[4];
    s32 f8;
    u8 fC;
    u8 fD;
    u8 unk_0e[2];
    u16 f10;
    u8 f12;
    u8 f13;
    u8 f14;
    u8 f15;
    u8 f16;
    u8 f17;
    u16 f18;
    u16 f1A;
    u16 f1C;
} Boss;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;
extern Game data_02143cc0;
extern Entity *data_027e000c;
extern Boss *data_02137370;
extern s8 data_0211cbe4[];
extern u8 data_0211f9b4[];
extern Vec data_027e003c;
extern u8 data_027e0148[];
extern u8 data_0213ad48[];
extern u8 data_0213be18[];
extern s8 data_02137368;

void func_01ff8078(void *m, Vec *in, Vec *out);
void func_01ff84ac(u16 angle, void *m);
s32 func_01ffbe38(Vec *pos, s32 radius);
void func_01ffd214(Vec *pos, s32 step);
s32 func_01ffd2c4(Vec *pos, s32 step);
void func_01ffd504(s32 a);
void func_02018204(s32 a, s32 b, s32 c, void *d, Vec *e, u8 f);
void func_0201839c(Entity *self, u8 a, u8 b, s32 c, Vec *pos, u8 d);
f32 func_02047930(void);
void func_02047ff0(Entity *self, s32 anim, s32 frame);
s32 func_02047eb0(Entity *self, s32 a, s32 b, s32 c);
s32 func_02048110(s32 a);
void func_02048144(s32 a, s32 b);
void func_0209161c(void *body, s32 a);
void func_0209fbf0(s32 a);
void func_0209fc40(Entity *self, s32 joint, void *m, Vec *out);
s32 func_020abd88(s32 a);
void func_020ad70c(s32 a);
s32 func_020ad71c(u8 kind, s16 a);
s32 func_020ad9a8(void);
void func_020adad0(s32 a);
s32 func_020adcf8(s32 a, s32 b);
s32 func_020ae3e0(s32 a);
void func_020b3a24(void *flags, s32 id);
s32 func_020b39e4(void *flags, s32 id);
void func_020b6820(s32 a);
s32 func_020d95c4(Vec *a, s32 radius, Vec *b);
void func_020182f0(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);
s32 func_020d9818(Entity *self);

static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

static inline s32 Abs(s32 a) {
    return a < 0 ? -a : a;
}

typedef struct Kinds {
    s8 list[30];
} Kinds;

typedef struct Angles {
    s16 list[30];
} Angles;

extern Kinds data_0212cb88;
extern Angles data_0212cbd8;
extern void (*data_0211cbf4[])(void);
extern s32 data_027e0010;

s16 func_01ffabf8(Entity *a, Entity *b);
void func_01ffaa8c(Entity *self, s32 a);
void func_01ffd5dc(void);
void func_02042d90(s32 a, s32 b);
void func_02042d94(void);
s32 func_02047960(void);
void func_02047b5c(Entity *self);
void func_02047c94(Entity *self);
s32 func_0205587c(Entity *self);
void func_020900e0(Entity *self, u8 a, s32 b, Vec *c);
void func_0209018c(u8 a, u8 b);
u8 func_02090b54(Vec *pos, s32 a);

void func_02047108(void) {
    Kinds kinds   = data_0212cb88;
    Angles angles = data_0212cbd8;

    data_02137370 = (Boss *) data_027e000c->work;
    if (data_027e000c->f90 != 0 && (data_027e000c->fA & 0x40)) {
        data_027e000c->f90 = 8;
    }
    if (data_027e000c->f90 != 0 && (data_027e000c->fA & 0x80)) {
        return;
    }
    if (func_0205587c(data_027e000c) != 0) {
        data_0211cbf4[data_027e000c->f90]();
        func_02047b5c(data_027e000c);
        func_02047c94(data_027e000c);
        if (data_027e000c->action != 9 && data_02137368 == 0) {
            func_01ffabf8(&data_02143cc0.player, data_027e000c);
            func_01ffd5dc();
            data_02137370->f0 |= func_01ffbe38(&data_027e000c->pos, data_027e000c->info->radius);
            data_02137370->f10 = data_027e0010;
        }
        func_02042d90(kinds.list[data_02137370->f1], angles.list[data_02137370->f1]);
        data_02137370->f1++;
        if (data_02137370->f1 > 0x1D) {
            data_02137370->f1 = 0;
        }
        if (data_02137370->fD & 2) {
            if (data_02137370->f3 == 0) {
                data_027e000c->fBC = 0x13;
                func_0209fc40(&data_02143cc0.player, data_0211f9b4[1], data_027e0148, &data_027e003c);
                data_027e000c->fB0 = (s32) ((f32) data_027e003c.x / 4096.0f);
                data_027e000c->fB4 = (s32) ((f32) data_027e003c.y / 4096.0f);
                data_027e000c->fB8 = (s32) ((f32) data_027e003c.z / 4096.0f);
            } else if (data_02137370->f3 < 4) {
                data_02137370->f3--;
                data_027e000c->fBC = 0;
                data_027e000c->f96 = 0;
            } else {
                data_02137370->f3--;
                data_027e000c->fBC = 0x33;
                data_027e000c->fB0 = 0x190;
                data_027e000c->fB4 = 0xE0C;
            }
        }
        data_02137370->f8 =
            data_027e000c->f90 | (data_027e000c->mode << 8) | (data_027e000c->action << 16) | (data_027e000c->state << 24);
    }
    if (!(data_02137370->fD & 8)) {
        func_02042d94();
    }
    data_027e000c->fB = func_02090b54(&data_027e000c->pos, data_02143cc0.f87B0);
    func_0209018c(data_02137364, data_027e000c->fB);
    data_027e003c.x = 0;
    data_027e003c.y = 0;
    data_027e003c.z = -(func_02047960() << 12);
    func_020900e0(data_027e000c, data_02137364, data_0211cbe4[8], &data_027e003c);
    if (data_0213ad48[4] == 0 && !(data_02137370->fD & 8) && data_027e000c->kind == 0x10 && data_027e000c->health <= 0xC8) {
        func_020b3a24(data_0213be18, 0x1F);
        data_027e000c->health = 0xC8;
    }
    func_01ffaa8c(data_027e000c, 2);
    data_027e000c->flags |= 8;
}
