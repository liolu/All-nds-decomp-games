/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0008;
extern s32 data_027e0014;
extern s16 data_0212cb68;
extern s16 data_0212cb6c;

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
extern Entity *data_027e000c;
extern Boss *data_02137370;
extern s8 data_0211cbe4[];
extern s32 data_027e0000;
extern s32 data_027e0018;
extern Vec data_027e003c;
extern u8 data_0213be18[];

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

static inline s32 Range(void) {
    return 1200.0f * func_02047930();
}

void func_02043c7c(void) {
    Vec saved;

    switch (data_027e000c->state) {
        case 0:
            data_027e000c->state      = 1;
            data_027e000c->frame      = data_027e000c->frame >> 1;
            data_027e000c->frameTimer = 0;
            data_027e000c->f98        = 7;
            data_027e000c->anim       = 2;
            data_027e000c->delay      = 0x3C;
            func_02047ff0(data_027e000c, data_027e000c->anim, 0);
            if (func_020b39e4(data_0213be18, 0x1E) != 0) {
                data_027e000c->timer = 0x12C;
            } else {
                data_027e000c->timer = 0x190;
            }
            data_02137370->f13 = 0xD;
        case 1:
            func_01ffd214(&data_02143cc0.player.pos, 0x80);
            func_02047eb0(data_027e000c, 1, 0x200, 5);
            data_027e0018 = Abs(data_02143cc0.player.pos.x - data_027e000c->pos.x) +
                            Abs(data_02143cc0.player.pos.z - data_027e000c->pos.z);
            if (data_027e0018 < 0x1770 && func_01ffd2c4(&data_02143cc0.player.pos, 0x200) == 0) {
                data_027e000c->f90    = 1;
                data_027e000c->mode   = 0;
                data_027e000c->action = 1;
                data_027e000c->state  = 0;
                if (data_02137370->f15 == 0) {
                    data_027e000c->f90    = 1;
                    data_027e000c->mode   = 1;
                    data_027e000c->action = 0xA;
                    data_027e000c->state  = 2;
                }
                data_02137370->f15 = 0xD2;
            }
            saved                = data_027e000c->pos;
            data_027e0018        = func_01ffbe38(&data_027e000c->pos, data_027e000c->info->radius);
            data_027e000c->pos.x = saved.x;
            data_027e000c->pos.y = saved.y;
            data_027e000c->pos.z = saved.z;
            if (data_027e000c->delay != 0) {
                data_027e000c->delay--;
            }
            if (data_027e0018 != 0 || data_027e000c->delay == 0) {
                data_027e000c->f90    = 1;
                data_027e000c->mode   = 0;
                data_027e000c->action = 1;
                data_027e000c->state  = 0;
                if (data_02137370->f15 == 0) {
                    data_027e000c->f90    = 1;
                    data_027e000c->mode   = 1;
                    data_027e000c->action = 0xA;
                    data_027e000c->state  = 2;
                }
                data_02137370->f15 = 0xD2;
            }
            break;
        case 2:
            data_02137370->fD &= ~4;
            data_027e000c->state      = 3;
            data_027e000c->frame      = 0;
            data_027e000c->frameTimer = 0;
            data_027e000c->f98        = 3;
            data_027e000c->anim       = 0xB;
            func_02047ff0(data_027e000c, data_027e000c->anim, 0);
            data_02137370->f13 = 0xF;
        case 3:
        case 4:
            if (func_02047eb0(data_027e000c, 0, 0x400, 5) != 0) {
                data_027e000c->state = 5;
            }
            func_01ffd214(&data_02143cc0.player.pos, 8);
            if (data_027e000c->frame < 3) {
                data_027e000c->timer += 0x1E;
            }
            if (data_027e000c->frame >= data_027e000c->f17A && data_027e000c->frame <= data_027e000c->f17B &&
                data_027e000c->state == 3) {
                func_0209fbf0(data_0211cbe4[8]);
                data_027e003c.y = 0;
                if (func_020d95c4(&data_027e003c, 1200.0f * func_02047930(), &data_02143cc0.player.pos) != 0 &&
                    !(data_02143cc0.player.health & 0x8000)) {
                    data_027e000c->state = 4;
                    func_020abd88(1);
                    data_02143cc0.player.f90    = 6;
                    data_02143cc0.player.mode   = 0xC;
                    data_02143cc0.player.action = 1;
                    data_02143cc0.player.state  = 0;
                    if (data_02143cc0.player.health - func_02048110(1) > 0) {
                        data_02143cc0.player.f90    = 6;
                        data_02143cc0.player.mode   = 0xC;
                        data_02143cc0.player.action = 2;
                        data_02143cc0.player.state  = 0;
                        data_027e0000               = data_02143cc0.player.pos.x - data_027e000c->pos.x;
                        data_027e0008               = data_02143cc0.player.pos.z - data_027e000c->pos.z;
                        if (data_027e0000 != 0) {
                            data_027e0014 = func_020ae3e0((data_027e0008 << 12) / data_027e0000);
                            data_02143cc0.player.rotY =
                                (0x1000 - ((data_027e0000 < 0 ? 1 : 0) << 11) - data_027e0014 + 0x400) & 0xFFF;
                        } else {
                            data_02143cc0.player.rotY = ((data_027e0008 > 0 ? 1 : 0) << 11) + 0x800;
                        }
                    }
                    data_02143cc0.player.parent = data_027e000c;
                    data_027e000c->rotY += 0x400;
                    data_02143cc0.player.anim = func_020d9818(&data_02143cc0.player);
                    data_027e000c->rotY -= 0x400;
                    data_02137370->flags |= 2;
                    if (!(data_02137370->fD & 4)) {
                        data_02137370->fD |= 4;
                    }
                }
            }
            if (data_0212cb68 > 0x1388 && data_027e000c->frame > 0x12) {
                data_0212cb68 -= 0x320;
            }
            if (data_027e000c->frame == data_027e000c->f17B && (data_02137370->flags & 2)) {
                func_020ad71c(data_027e000c->kind, func_02048110(4));
                if (data_02143cc0.player.health & 0x8000) {
                    func_020ad70c(1);
                    data_02137370->flags |= 0x80;
                    func_02048144(2, 0);
                } else {
                    func_02048144(3, 0);
                }
            }
            if (!(data_02137370->flags & 2) && data_027e000c->frame < 0x11) {
                func_01ffd214(&data_02143cc0.player.pos, 0x40);
            }
            if (data_027e000c->timer != 0 && data_027e000c->frame > 8) {
                data_027e000c->timer -= data_027e000c->frame;
                if (data_027e000c->timer < 0) {
                    data_027e000c->timer = 0;
                }
            }
            break;
        case 5:
            data_0212cb68         = data_0212cb6c;
            data_027e000c->f90    = 1;
            data_027e000c->mode   = 0;
            data_027e000c->action = 1;
            data_027e000c->state  = 0;
            if (data_027e000c->kind == 0x10 && (data_02137370->flags & 2) && (Random() & 1)) {
                data_027e000c->f90    = 1;
                data_027e000c->mode   = 1;
                data_027e000c->action = 0xA;
                data_027e000c->state  = 0;
                data_027e000c->f90    = 1;
                data_027e000c->mode   = 1;
                data_027e000c->action = 5;
                data_027e000c->state  = 0;
            }
            data_02137370->flags &= ~0x8A;
            break;
    }
    if (data_027e000c->state != 1) {
        func_01ffd504(0);
    }
}
