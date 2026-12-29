/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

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
    u8 unk_00[0xC];
    void *joints;
    s32 *frame;
    u8 *info;
    u8 unk_18[4];
    s32 f1C;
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
    s16 f48;
    s16 f4A;
    s16 f4C;
    u8 pad_4e[2];
    u16 f50;
    u8 pad_52[2];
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
    u16 fAE;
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
    s16 fC6;
    u8 pad_c8[0xAE];
    s16 f176;
    s16 f178;
    u8 f17A;
    u8 f17B;
    u8 work[0x1C];
    s16 f198;
    u8 f19A;
} Entity;

typedef struct Part {
    u8 unk_00[4];
    u8 f4;
    u8 unk_05[2];
    u8 f7;
    u8 unk_08[0xB4];
} Part;

typedef struct Mark {
    u8 unk_00[0x20];
    s32 x;
    s32 y;
    s32 z;
} Mark;

typedef struct Room {
    u8 unk_00[0x50];
    Mark marks[1];
} Room;

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad_10e0[0x3C00];
    Part parts[0x50];
    u8 pad_87a0[0xC];
    Room *room;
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
extern Vec data_027e0054;
extern Matrix data_027e009c;
extern u8 data_0213db04[];

void func_01ff8078(void *m, Vec *in, Matrix *out);
void func_01ff84ac(u16 angle, void *m);
s32 func_01ffbe38(Vec *pos, s32 radius);
void func_01ffd214(Vec *pos, s32 step);
s32 func_01ffd2c4(Vec *pos, s32 step);
void func_01ffd504(s32 a);
s32 func_02018204(u8 a, u8 b, s32 c, void *d, Vec *e, u8 f);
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

typedef struct Joints {
    s32 list[5];
} Joints;

typedef struct Effects {
    u16 list[6][2];
} Effects;

extern Joints data_0212cd18;
extern Effects data_0212cd2c;
typedef struct Place {
    u8 f0;
    u8 f1;
    u8 mark;
} Place;

extern Place data_0213ad98;
extern Matrix data_021373a0[];

void func_020d95b4(Entity *self, s32 a, s32 b, s32 c);

static inline void SetSeed(RandContext *context, u32 seed) {
    context->x   = seed;
    context->mul = 0x5D588B656C078965LL;
    context->add = 0x269EC3;
}

void func_02048608(void) {
    Vec pos;
    Joints joints   = data_0212cd18;
    Effects effects = data_0212cd2c;
    s32 i;

    switch (data_027e000c->state) {
        case 0:
            data_02137370->fD |= 8;
            data_027e000c->state = 1;
            data_027e000c->frame = 0;
            data_02137370->fD &= ~2;
            data_027e000c->fBC   = 0;
            data_027e000c->delay = 0;
            SetSeed(&data_027e0064, 0x5FE);
            data_027e000c->delay = 0;
            data_027e000c->f48   = (data_02143cc0.room->marks[data_0213ad98.mark].x - data_027e000c->pos.x) / 50;
            data_027e000c->f4A   = data_02143cc0.room->marks[data_0213ad98.mark].y - (data_027e000c->pos.y - 0x3E8) / 50;
            data_027e000c->f4C   = (data_02143cc0.room->marks[data_0213ad98.mark].z - data_027e000c->pos.z) / 50;
            for (i = 0; i < 5; i++) {
                func_0209fbf0(data_0211cbe4[joints.list[i]]);
                data_021373a0[i] = data_027e009c;
            }
            func_02048144(0xB, 0);
        case 1:
            if (data_027e000c->frame == 0x10) {
                func_0209161c(data_027e000c->body, 0);
                data_027e000c->pos.y = -0x2000;
            }
            if (data_027e000c->frame < 0xE && (data_027e000c->frame & 1)) {
                pos.x           = data_027e000c->pos.x + data_027e000c->delay * 0xE7A / 12;
                pos.y           = data_027e000c->pos.y + data_027e000c->delay * -0xFB0 / 12 - 0x9C4;
                pos.z           = data_027e000c->pos.z + data_027e000c->delay * -0x9AE / 12;
                data_027e0054.x = pos.x;
                data_027e0054.y = pos.y;
                data_027e0054.z = pos.z;
                func_02018204(0xE, 3, 0, 0, &pos, 0xA);
                data_027e0054.x = pos.x + 0x40 - (Random() & 0x7F);
                data_027e0054.y = pos.y + 0x40 - (Random() & 0x7F);
                data_027e0054.z = pos.z + 0x40 - (Random() & 0x7F);
                func_02018204(0xE, 3, 0, 0, &data_027e0054, 0x14);
                data_027e000c->delay++;
                if (data_027e000c->delay > 0xA && (data_027e000c->delay & 1)) {
                    data_027e000c->delay = 0xA;
                    data_027e0054.x      = pos.x + 0x100 - (Random() & 0x1FF);
                    data_027e0054.y      = pos.y + 0x40 - (Random() & 0x7F);
                    data_027e0054.z      = pos.z + 0x100 - (Random() & 0x1FF);
                    func_02018204(0xE, 3, 0, 0, &data_027e0054, 0xF);
                    data_027e0054.x = pos.x + 0x100 - (Random() & 0x1FF);
                    data_027e0054.y = pos.y + 0x40 - (Random() & 0x7F);
                    data_027e0054.z = pos.z + 0x100 - (Random() & 0x1FF);
                    func_02018204(0xE, 0xB, 0, 0, &data_027e0054, 0xA);
                    data_02137370->fD &= ~1;
                }
            }
            if (data_027e000c->frame < 0xA && !(data_027e000c->frame & 7)) {
                data_027e0054.x = (Random() & 0x3FF) - 0x1F4;
                data_027e0054.y = Random() & 0x3FF;
                data_027e0054.z = (Random() & 0x3FF) - 0x1F4;
                for (i = 0; i < 5; i++) {
                    func_02018204(9, 0xD, 0, &data_021373a0[i], &data_027e0054, 0x1E);
                }
            }
            if (data_027e000c->frame > 0x10 && data_027e000c->frame < 0x13) {
                for (i = data_027e000c->frame & 1; i < 6; i += 2) {
                    data_027e0054.x = (Random() & 0x7FF) - 0x3E8;
                    data_027e0054.y = -0x3E8 - (Random() & 0x7FF);
                    data_027e0054.z = (Random() & 0x7FF) - 0x3E8;
                    func_02018204(effects.list[i][0], effects.list[i][1], 0, data_027e000c->matrix, &data_027e0054, 0x1E);
                }
            }
            if (data_027e000c->frame > 0x12 && !((data_027e000c->frame + 1) & 7)) {
                data_027e0054.x = (Random() & 0x3FF) - 0x1F4;
                data_027e0054.y = Random() & 0x3FF;
                data_027e0054.z = (Random() & 0x3FF) - 0x1F4;
                for (i = 0; i < 5; i++) {
                    func_02018204(9, 0xD, 0, &data_021373a0[i], &data_027e0054, 0x1E);
                }
            }
            if (func_02047eb0(data_027e000c, 0, 0x1000, 7) != 0 || data_027e000c->frame > 0x5B) {
                data_027e000c->state = 2;
                data_027e000c->delay = 0;
                data_027e000c->f98   = 0;
                data_027e000c->anim  = 0xF;
                func_02047ff0(data_027e000c, data_027e000c->anim, 0);
                func_020d95b4(data_027e000c, 8, 8, 8);
                data_027e000c->pos.y = 0;
                func_02047eb0(data_027e000c, 0, 0x1000, 7);
            }
            break;
        case 2:
            func_02047eb0(data_027e000c, 0, 0x1000, 7);
            if (data_027e000c->delay > 0x1C) {
                data_027e000c->state  = 3;
                data_027e000c->health = -1;
                func_020b3a24(data_0213db04, data_027e000c->fBF);
            }
            data_027e000c->delay++;
            if (!(data_027e000c->delay & 3)) {
                data_027e0054.x = (Random() & 0x7FF) - 0x3E8;
                data_027e0054.y = 0;
                data_027e0054.z = (Random() & 0x7FF) - 0x3E8;
                func_02018204(9, 0xD, 0, data_027e000c->matrix, &data_027e0054, 0x1E);
            }
            if (!(data_027e000c->delay & 7)) {
                data_027e0054.x = 0;
                data_027e0054.y = -0x3E8;
                data_027e0054.z = 0;
                for (i = 0; i < 5; i++) {
                    func_02018204(9, 0xD, 0, &data_021373a0[i], &data_027e0054, 0x1E);
                }
            }
            break;
    }
}
