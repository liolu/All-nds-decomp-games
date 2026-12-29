/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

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
extern s32 data_027e0024;
extern Vec data_027e0054;
extern Matrix data_027e009c;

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

extern Joint *data_021402e8;
extern u8 data_0213be00[];
extern u8 data_0213bde0[];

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

typedef struct Range {
    u8 start;
    u8 length;
} Range;

extern Range data_0211ccb0[];

void func_0204d1a0(Entity *self) {
    Vec3 pos;
    s16 angle;
    s32 step;

    switch (self->state) {
        case 0:
            self->state      = 1;
            self->frame      = 0;
            self->frameTimer = 0;
            self->f98        = 0;
            self->timer      = 0;
            if (((Work *) self->parent->work)->f2 == 1) {
                func_0204a414(self, 9);
            } else {
                func_0204a414(self, 3);
            }
            ((Work *) self->parent->work)->f3++;
            ((Work *) self->parent->work)->f10 = 1;
            ((Work *) self->parent->work)->f14 = self->rotY;
            ((Work *) self->parent->work)->f6  = 0;
            func_020b8110(0x96, 0);
        case 1:
            if ((u8) (self->frame - data_0211ccb0[((Work *) self->parent->work)->f2].start) <
                data_0211ccb0[((Work *) self->parent->work)->f2].length) {
                func_0204a7f4(self, 2, 3);
                func_01ff9efc(self->model->joints, 1, &data_021402e8[self->model->info[1]], &pos);
                func_0209fd64(&self->pos, &pos, &self->rotX);
                data_027e0020 = func_020d95c4((Vec *) &pos, 0x4B0, &data_02143cc0.player.pos);
                if (data_02143cc0.player.action >= 0x66 && (self->frame & 1)) {
                    func_0209fbf0(2);
                    data_027e0054.x = 0;
                    data_027e0054.y = 0;
                    data_027e0054.z = 0;
                    func_020182f0(0, 0, 0, &data_027e009c, &data_027e0054, 0);
                    data_027e0054.x = 0;
                    data_027e0054.y = -0x12C - ((Work *) self->parent->work)->f2 * 0x5DC;
                    data_027e0054.z = 0;
                    func_020182f0(0, 0, 0, data_02143cc0.player.matrix, &data_027e0054, 0);
                }
                if (data_027e0020 != 0 && func_020ad804() != 0) {
                    data_027e0024 = func_020d9818(&data_02143cc0.player);
                    if (func_020ad71c(self->kind, 0xA) != 0) {
                        func_020ad70c(1);
                    }
                    data_02143cc0.player.f96    = data_027e0024 + 1;
                    data_02143cc0.player.action = data_027e0024 + 0x66;
                    data_027e0054.x             = 0x3E8;
                    data_027e0054.y             = 0;
                    data_027e0054.z             = 0;
                    func_0209fbf0(2);
                    func_020182f0(0, 0, 0, &data_027e009c, &data_027e0054, 0);
                    self->rotY += 0x100;
                    if (self->kind == 0xD && func_020b39e4(data_0213be00, 0x47) == 0) {
                        func_020b3a24(data_0213bde0, 0x43);
                        data_02143cc0.player.fC0 |= 0x20;
                    }
                    ((Work *) self->parent->work)->f10 = -1;
                    ((Work *) self->parent->work)->f11 = 0;
                    ((Work *) self->parent->work)->f16 = 0;
                    ((Work *) self->parent->work)->f5  = 0xF0;
                    func_020abd88(0);
                }
            }
            self->state += func_0204a478(0, 0x100);
            angle      = self->rotY;
            self->rotY = ((Work *) self->parent->work)->f14;
            step       = func_01ffd2c4(&data_02143cc0.player.pos, 0x200);
            self->rotY = angle;
            if (step == 0) {
                if (((Work *) self->parent->work)->f2 == 1) {
                    if (self->frame < 0x19) {
                        func_01ffd214(&data_02143cc0.player.pos, 0x38);
                    }
                } else if (self->frame > 0x12 && self->frame < 0x16) {
                    func_01ffd214(&data_02143cc0.player.pos, 0x38);
                }
            }
            if (self->frame == ((Work *) self->parent->work)->f2 * 5 + 8) {
                self->timer = 0xC8;
                func_020b8110(0x97, 0);
            }
            if (self->frame == ((Work *) self->parent->work)->f2 * 2 + 0x16) {
                if (self->kind == 0x12) {
                    if (data_02143cc0.player.f96 != 0) {
                        self->timer = 0;
                    } else {
                        self->timer = 0x50;
                    }
                } else {
                    if (data_02143cc0.player.f96 != 0) {
                        self->timer = 0xA;
                    } else {
                        self->timer = 0x8C;
                    }
                }
            }
            break;
        case 2:
            self->delay = 0x1E;
            self->timer = 0;
            self->state = ((Work *) self->parent->work)->f2 + 3;
            func_0204a7b4(self, 2, 3);
            self->model->f1C = 0;
            if (((Work *) self->parent->work)->f2 == 1) {
                func_0204a414(self, 0xB);
                self->frame      = 0;
                self->frameTimer = 0;
                self->f98        = 0;
                func_0204a478(0, 0x1000);
                self->mode                         = 0;
                self->action                       = 1;
                self->state                        = 0;
                ((Work *) self->parent->work)->f10 = 0;
                self->f96                          = 0;
            } else {
                self->frame      = 0;
                self->frameTimer = 0;
                self->f98        = 0;
                func_0204a414(self, 1);
                self->timer = 0x32;
                self->rotY += 0xA;
            }
        case 3:
            if (self->delay-- == 0) {
                self->mode                         = 0;
                self->action                       = 1;
                self->state                        = 0;
                ((Work *) self->parent->work)->f10 = 0;
                self->f96                          = 0;
            }
            func_0204a478(0, 0x200);
            func_0204b4c0(self);
            break;
    }
    func_0204a574(self, ((Work *) self->parent->work)->f6);
}
