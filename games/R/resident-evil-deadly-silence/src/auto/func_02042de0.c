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
    u8 pad_ae[0xE];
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
} Game;

typedef struct Boss {
    u8 f0;
    u8 f1;
    u8 flags;
    u8 f3;
    u8 unk_04[8];
    u8 fC;
    u8 fD;
    u8 unk_0e[4];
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
extern u8 data_0211f9b4[];
extern s32 data_027e0018;
extern Vec data_027e003c;
extern Vec data_027e0054;
extern Vec data_027e0090;
extern Vec data_027e009c;
extern u8 data_027e0148[];

void func_01ff8078(void *m, Vec *in, Vec *out);
void func_01ff84ac(u16 angle, void *m);
s32 func_01ffbe38(Vec *pos, s32 radius);
void func_01ffd214(Vec *pos, s32 step);
s32 func_01ffd2c4(Vec *pos, s32 step);
void func_01ffd504(s32 a);
void func_02018204(s32 a, s32 b, s32 c, void *d, Vec *e, s32 f);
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

static inline void Splash(s32 joint, s32 kind) {
    func_0209fc40(&data_02143cc0.player, data_0211f9b4[joint], data_027e0148, &data_027e003c);
    func_01ff8078(data_027e0148, &data_027e003c, &data_027e009c);
    func_02018204(9, kind, 0, &data_027e009c, &data_027e0054, 0);
}

void func_02042de0(void) {
    Vec saved;

    switch (data_02143cc0.player.state) {
        case 0:
            data_02143cc0.player.state      = 1;
            data_02143cc0.player.frame      = 0;
            data_02143cc0.player.frameTimer = 0;
            data_02143cc0.player.f98        = 4;
            data_02143cc0.player.timer      = 0x384;
            data_02143cc0.player.f96        = 1;
            if (func_020ad9a8() != 0) {
                data_02143cc0.player.anim = 0x56;
            } else {
                data_02143cc0.player.anim = 0x59;
            }
            func_020adad0(data_02143cc0.player.anim);
        case 1:
            data_02143cc0.player.timer -= data_02143cc0.player.frame * 0xC;
            data_02143cc0.player.state += func_020adcf8(0, 0x400);
            func_01ffd504(0x800);
            saved                    = data_02143cc0.player.pos;
            data_027e0018            = func_01ffbe38(&data_02143cc0.player.pos, data_02143cc0.player.info->radius);
            data_02143cc0.player.pos = saved;
            if (data_027e0018 != 0) {
                data_02143cc0.player.state = 5;
                data_02143cc0.player.f96   = 0;
            }
            break;
        case 2:
            data_02143cc0.player.state      = 3;
            data_02143cc0.player.frameTimer = 0;
            data_02143cc0.player.f98        = 3;
            if (func_020ad9a8() != 0) {
                data_02143cc0.player.anim = 0x57;
            } else {
                data_02143cc0.player.anim = 0x5A;
            }
            func_02048144(9, 0);
            func_020adad0(data_02143cc0.player.anim);
        case 3:
            if (!(data_02143cc0.player.frame & 1) && data_02143cc0.player.frame < 0xA) {
                data_027e0054 = data_027e0090;
                Splash(5, 0x16);
                Splash(8, 0x16);
            }
            data_02143cc0.player.state += func_020adcf8(0, 0x400);
            func_01ffd504(0x800);
            data_02143cc0.player.timer -= 0xC;
            if (data_02143cc0.player.timer < 0) {
                data_02143cc0.player.timer = 0;
            }
            break;
        case 4:
            data_02143cc0.player.f90    = 1;
            data_02143cc0.player.mode   = 0;
            data_02143cc0.player.action = 0;
            data_02143cc0.player.state  = 0;
            data_02143cc0.player.f96    = 0;
            break;
        case 5:
            data_02143cc0.player.state      = 6;
            data_02143cc0.player.frame      = 0;
            data_02143cc0.player.frameTimer = 0;
            data_02143cc0.player.f98        = 3;
            if (func_020ad9a8() != 0) {
                data_02143cc0.player.anim = 0x53;
            } else {
                data_02143cc0.player.anim = 0x56;
            }
            func_020adad0(data_02143cc0.player.anim);
            func_02048144(0xA, 0);
            data_027e0054 = data_027e0090;
            Splash(5, 0x16);
            Splash(8, 0x16);
            Splash(0, 0x11);
            Splash(3, 0x11);
            Splash(6, 0x11);
        case 6:
            data_02143cc0.player.state += func_020adcf8(0, 0x400);
            break;
        case 7:
            data_02143cc0.player.f90    = 1;
            data_02143cc0.player.mode   = 0;
            data_02143cc0.player.action = 0;
            data_02143cc0.player.state  = 0;
            data_02143cc0.player.f96    = 0;
            data_02143cc0.player.flags &= ~2;
            break;
    }
}
