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
extern Entity *data_027e000c;
extern Boss *data_02137370;
extern s32 data_027e0024;
extern Vec data_027e0054;
extern u8 data_0213db04[];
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

typedef struct Drop {
    u8 a;
    u8 b;
    u16 c;
    s16 angle;
    s16 x;
    s16 z;
} Drop;

typedef struct Drops {
    Drop list[53];
} Drops;

typedef struct Mask {
    s32 angle;
    s32 x;
    s32 z;
} Mask;

typedef struct Masks {
    Mask list[2];
} Masks;

extern Drops data_0212cd5c;
extern Masks data_0212cd44;
extern Vec data_027e007c;

void func_02017f68(s32 a, s32 b, s32 c, s32 d, s32 e);
void func_020b818c(s32 a, Vec *pos, s32 b);

void func_02049684(void) {
    Drops drops = data_0212cd5c;
    Masks masks = data_0212cd44;
    s32 i;
    s32 set;

    switch (data_027e000c->state) {
        case 0:
            data_027e000c->state = 1;
            data_027e000c->pos.y = -0x60C;
        case 1:
            data_027e000c->state += func_02047eb0(data_027e000c, 0, 0x80, 7);
            if (data_027e000c->frame == 0x38) {
                data_027e0054.x = 0x2A30;
                data_027e0054.y = -0x1004;
                data_027e0054.z = 0x1388;
                func_02018204(1, 0, 0, 0, &data_027e0054, 0);
                func_020b818c(0x9E, &data_027e0054, 0);
            }
            if (data_027e000c->frame == 0x6D) {
                set             = 0;
                data_027e0054.x = 0x2A30;
                data_027e0054.y = -0x1004;
                data_027e0054.z = 0x1388;
                func_020b818c(0xA2, &data_027e0054, 0);
                func_020b6820(0x275);
                for (i = 0; i < 53; i++) {
                    if (i == 0x1B) {
                        set = 1;
                    }
                    data_027e0024   = drops.list[i].angle + (Random() & masks.list[set].angle);
                    data_027e0054.y = -0xA28 - (Random() & 0xFFF);
                    data_027e0054.x = drops.list[i].x + (Random() & masks.list[set].x);
                    data_027e0054.z = drops.list[i].z + (Random() & masks.list[set].z);
                    func_02018204(drops.list[i].a, drops.list[i].b, data_027e0024, &data_027e007c, &data_027e0054,
                                  drops.list[i].c);
                }
                func_02017f68(1, 1, 0, 0, 0);
            }
            if (data_027e000c->frame == 0xA7) {
                data_02137370->fD |= 1;
                func_0209161c(data_027e000c->body, 1);
            }
            if (data_027e000c->frame == 0xAC) {
                data_027e000c->f7 = 0;
                data_02137368     = 0;
            }
            if (data_027e000c->frame == 0xAC || data_027e000c->frame == 0xAE) {
                func_02048144(0, 0);
            }
            break;
        case 2:
            func_020b3a24(data_0213db04, data_027e000c->fBF);
            data_027e000c->pos.y  = 0;
            data_027e000c->action = 0;
            data_027e000c->state  = 0;
            break;
    }
}
