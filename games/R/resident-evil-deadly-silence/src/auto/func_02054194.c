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
    u8 pad_48[8];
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

typedef struct Game {
    u8 unk_00[0xF44];
    Entity player;
    u8 pad_10e0[0x3C00];
    Part parts[0x50];
    u8 pad_87a0[0x10];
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
extern s32 data_027e0018;
extern Vec data_027e003c;
extern Vec data_027e0054;
extern Matrix data_027e009c;
extern u8 data_027e0148[];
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

typedef struct Effect {
    u8 frame;
    u8 a;
    u8 b;
    u8 unk_03;
    s16 x;
    s16 y;
    s16 z;
    u8 unk_0a[2];
} Effect;

extern Effect data_02121b14[];
extern Effect data_02121b80[];
extern Effect data_02121c10[];

void func_0209fc68(Entity *self, s32 joint, void *m, Vec *out);
void func_020b8138(s32 a, Vec *pos, s32 b);
s32 func_020bb780(u8 a, s32 b);

void func_02054194(void) {
    u8 type = data_027e000c->fA - 2;

    switch (data_027e000c->state) {
        case 0:
            data_027e000c->frame      = 0;
            data_027e000c->frameTimer = 0;
            data_027e000c->state      = 1;
            data_027e000c->f98        = 3;
            if (data_027e000c->fA == 6) {
                data_027e000c->state = 3;
                data_027e000c->anim  = 0x17;
                goto play;
            }
        case 1:
            if (data_027e000c->frame == data_02121b80[type].frame) {
                func_0209fc68(data_027e000c, 7, data_027e0148, &data_027e003c);
                func_01ff8078(data_027e0148, &data_027e003c, &data_027e009c);
                data_027e0054.x = data_02121b80[type].x;
                data_027e0054.y = data_02121b80[type].y;
                data_027e0054.z = data_02121b80[type].z;
                func_02018204(data_02121b80[type].a, data_02121b80[type].b, 0, &data_027e009c, &data_027e0054, 0);
                if (data_027e000c->fA == 5) {
                    data_027e0054.x = 0x96;
                    data_027e0054.y = 0x17C;
                    data_027e0054.z = 0;
                    func_02018204(0x11, 3, 0, &data_027e009c, &data_027e0054, 0);
                }
            }
            if (data_027e000c->frame == data_02121b14[type].frame) {
                data_027e0054.x = data_02121b14[type].x;
                data_027e0054.y = data_02121b14[type].y + (data_027e000c->kind & 1) * (1 - type) * 0x12C;
                data_027e0054.z = data_02121b14[type].z;
                data_027e0018   = func_02018204(data_02121b14[type].a, data_02121b14[type].b, type == 8 ? 0 : 0x555,
                                                data_027e000c->matrix, &data_027e0054, 0);
                data_02143cc0.parts[data_027e0018].f7 = type;
            }
            if (data_027e000c->frame == data_02121c10[type].frame) {
                data_027e0054.x = data_02121c10[type].x;
                data_027e0054.y = data_02121c10[type].y;
                data_027e0054.z = data_02121c10[type].z;
                data_027e0018 =
                    func_02018204(data_02121c10[type].a, data_02121c10[type].b, 0, &data_027e009c, &data_027e0054, 0);
                data_02143cc0.parts[data_027e0018].f4 = type;
            }
            if (func_020bb780(0, 0x400) != 0) {
                data_027e000c->state = 2;
                func_020b3a24(data_0213db04, data_027e000c->fBF);
            }
            break;
        case 2:
            break;
        case 3:
        play:
            data_027e000c->state += func_020bb780(0, 0x400);
            break;
        case 4:
            data_027e000c->state      = 5;
            data_027e000c->frameTimer = 0;
            data_027e000c->anim       = 0x14;
            data_027e000c->f98        = 3;
            data_027e000c->delay      = 0;
        case 5:
            if (data_027e000c->delay % 6 == 0) {
                data_027e0054.x = 0x2A8;
                data_027e0054.y = 0x3FC;
                data_027e0054.z = 0;
                func_0209fc68(data_027e000c, 7, data_027e0148, &data_027e003c);
                func_01ff8078(data_027e0148, &data_027e003c, &data_027e009c);
                func_02018204(0xC, 0, 0, &data_027e009c, &data_027e0054, 0);
            }
            if (data_027e000c->delay % 15 == 0) {
                data_027e0054.x = data_027e000c->pos.x;
                data_027e0054.y = data_027e000c->pos.y;
                data_027e0054.z = data_027e000c->pos.z;
                func_020b8138(0x12, &data_027e0054, 0);
            }
            data_027e000c->delay++;
            if (data_027e000c->delay >= 0x3C) {
                data_027e000c->delay = 0;
            }
            func_020bb780(0, 0x400);
            data_027e000c->rotY = (data_027e000c->rotY + data_027e000c->fC6) & 0xFFF;
            break;
    }
}
