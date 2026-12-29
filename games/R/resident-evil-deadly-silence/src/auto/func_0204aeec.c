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
extern Vec data_027e0054;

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

typedef struct Work {
    s8 f0;
    u8 f1;
    u8 f2;
    s8 f3;
    u8 f4;
    u8 f5;
    u16 f6;
    u16 f8;
    s16 fA;
    u8 unk_0c[4];
    s8 f10;
    u8 f11;
    u8 f12;
    u8 f13;
    s16 f14;
    u8 f16;
    u8 f17;
    u8 f18;
    u8 f19;
    u16 f1A;
    u16 f1C;
} Work;

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Joint {
    u8 unk_00[0x58];
} Joint;

void func_01ff9efc(void *joints, s32 a, Joint *joint, Vec3 *out);
void func_0204a414(Entity *self, u8 anim);
s32 func_0204a478(s32 a, s32 b);
void func_0204a574(Entity *self, u16 a);
void func_0204a7b4(Entity *self, s32 a, s32 b);
void func_0204a7f4(Entity *self, s32 a, s32 b);
void func_0204b4c0(Entity *self);
void func_0204c02c(Entity *self, s32 kind);
Entity *func_02053c74(Entity *self);
void func_0209fba4(s32 a);
void func_0209fbcc(s32 a);
void func_0209fd64(Vec *pos, Vec3 *out, s16 *rot);
s32 func_020ad804(void);
void func_020b8110(u16 a, s32 b);

void func_0204a834(Entity *self, s32 a, s32 b);
void func_020555b4(Entity *self);
void func_0209153c(void *body, f32 a, f32 b);
void func_02091604(void *body, u8 a);
void func_020b3864(Entity *self);
void func_020d9538(Entity *self, s32 a, s32 b, s32 c);

static inline u8 Fade(u8 a) {
    return 0x1F - (a & 0x1F);
}

void func_0204aeec(Entity *self) {
    u8 k;
    Entity *part;
    u8 i;
    Entity *other;

    switch (self->state) {
        case 0:
            self->state                        = 1;
            self->frame                        = 0;
            self->f98                          = 7;
            self->timer                        = 0;
            self->f96                          = 1;
            ((Work *) self->parent->work)->f6  = 0;
            ((Work *) self->parent->work)->f14 = 0;
            func_0204a414(self, 6);
            data_027e0054.x = 0;
            data_027e0054.y = -0x12C;
            data_027e0054.z = 0;
            func_0204a834(self, 2, 0);
            func_0204a834(self, 2, 0);
            func_020b8110(0x96, 0);
            func_020b3864(self);
            func_02053c74(func_02053c74(func_02053c74(func_02053c74(func_02053c74(self)))))->fB = 1;
        case 1:
            func_0204a478(0, 0x200);
            func_0204a574(self, ((Work *) self->parent->work)->f6);
            if (self->frame == 0x14) {
                self->state = 2;
            }
            break;
        case 2:
            self->state = 3;
            self->f98   = 7;
            self->timer = 0x23;
        case 3:
            func_01ffd214(&data_02143cc0.player.pos, 0x30);
            func_0204a478(0, 0x200);
            func_0204a574(self, ((Work *) self->parent->work)->f6);
            if (self->frame == 0x32) {
                self->state = 4;
            }
            break;
        case 4:
            self->state = 5;
            self->f98   = 7;
            self->timer = 0x32;
            func_020b8110(0x96, 0);
        case 5:
            func_0204a478(0, 0x200);
            if (self->frame == 0x64) {
                data_027e0054.x = 0;
                data_027e0054.y = 0x1F4;
                data_027e0054.z = 0;
                func_0204a834(self, 2, 0);
                func_0204a834(self, 2, 0);
            }
            func_0204a574(self, ((Work *) self->parent->work)->f6);
            if (self->frame == 0x64) {
                self->state = 6;
            }
            break;
        case 6:
            self->timer                       = 0;
            self->state                       = 7;
            self->delay                       = 0;
            ((Work *) self->parent->work)->fA = 0x1000;
        case 7:
            ((Work *) self->parent->work)->fA -= 0x14;
            func_0204a478(0, 0x200);
            func_0204a574(self, ((Work *) self->parent->work)->f6);
            if (((Work *) self->parent->work)->fA < 0x1F4) {
                self->state = 8;
                self->delay = 0;
                other       = self;
                for (k = 1; k < 16; k++) {
                    func_020555b4(other);
                    func_02091604(other->body, 0x1F);
                    if (k < 3) {
                        other->body[0x2E] = 0;
                    }
                    other = func_02053c74(other);
                }
            }
            func_020d9538(self, 0, -1, 0);
            if (((Work *) self->parent->work)->f1 > 0x20) {
                ((Work *) self->parent->work)->f1--;
            }
            break;
        case 8:
            func_0204a478(0, 0x200);
            func_0204a574(self, ((Work *) self->parent->work)->f6);
            if (((Work *) self->parent->work)->f1 > 0x10) {
                ((Work *) self->parent->work)->f1--;
            }
            self->delay++;
            if (self->delay > 0x15E) {
                self->state = 9;
                self->delay = 0;
            }
            break;
        case 9:
            func_0204a478(0, 0x200);
            if (self->delay < 0x136) {
                self->delay++;
            } else {
                part = self;
                for (i = 1; i < 16; i++) {
                    if (i >= 7) {
                        part->model = NULL;
                    } else {
                        func_0209fbcc(i);
                    }
                    part = func_02053c74(part);
                }
                self->state = 0xA;
                self->delay = 0;
            }
            self->parent->f19A = Fade(self->delay / 10);
            break;
        case 10:
            self->delay++;
            if (!(self->delay & 0x1F)) {
                part = func_02053c74(self);
                for (i = 3; i < 16; i++) {
                    part = func_02053c74(part);
                    func_02091604(part->body, Fade(self->delay >> 5));
                }
            }
            if (self->delay > 0x160) {
                self->state = 0xB;
            }
            break;
        case 11:
            break;
    }
    if (((Work *) self->parent->work)->f14 < 0x2C6) {
        ((Work *) self->parent->work)->f14++;
        if (!(((Work *) self->parent->work)->f14 & 0xF)) {
            data_027e0054.y                    = 0x1F4;
            ((Work *) self->parent->work)->f18 = 3;
        }
        if (!((((Work *) self->parent->work)->f14 + 3) & 7) && ((Work *) self->parent->work)->f14 < 0x258) {
            data_027e0054.y                    = 0x1F4;
            ((Work *) self->parent->work)->f18 = 3;
        }
    }
    if (self->state >= 9 && self->state <= 10) {
        part = self;
        for (i = 1; i < 16; i++) {
            func_0209153c(part->body, 0.0006f, 0.0006f);
            part = func_02053c74(part);
        }
    }
    self->fAE = ((Work *) self->parent->work)->f1 << 4;
    part      = self;
    for (i = 2; i < 16; i++) {
        part = func_02053c74(part);
        if (part->model != NULL) {
            part->fAE = self->fAE;
            part->f50 = self->f50;
        }
    }
    func_0204a7b4(self, 0xFF, 0x10);
    func_0204a7f4(self, 3, 0x10);
}
