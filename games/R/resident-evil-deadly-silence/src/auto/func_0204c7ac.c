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
extern s32 data_027e0018;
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

typedef struct Mtx33 {
    s32 m[9];
} Mtx33;

typedef struct Bone {
    u8 unk_00[0x28];
    Mtx33 rot;
    u8 pad_4c[0xC];
} Bone;

extern s16 data_027e0028[];
extern Matrix data_027e00bc;
extern Matrix data_02137444;

s16 func_01ff8000(s32 angle);
s16 func_01ff8010(s32 angle);
void func_01ff8194(Matrix *a, Matrix *b, Matrix *out);
void func_01ff87b4(s16 *rot, Matrix *m);
void func_0204a798(Entity *self);
void func_0204ab04(s32 a, s32 b, Vec *pos);
void func_0204ab6c(s32 index);
void func_0209fc68(Entity *self, s32 joint, Mtx33 *m, Vec3 *pos);
void func_020fdd1c(Mtx33 *m, s32 sin, s32 cos);
void func_020fdd50(Vec3 *in, Mtx33 *m, Vec3 *out);

void __clear(void *dest, u32 size);

static inline void HideParts(Entity *part) {
    do {
        part = func_02053c74(part);
        if (part->f99 <= 3) {
            part->flags |= 4;
        }
    } while (part->f99 != 0xD);
}

void func_0204c7ac(Entity *self) {
    Joint *joint = &data_021402e8[self->model->info[1]];
    Entity *part;
    u8 i;

    switch (self->state) {
        case 0:
            ((Work *) self->parent->work)->f1C = 0xA28;
            self->state                        = 1;
            self->frame                        = 0;
            self->f98                          = 7;
            func_0204a414(self, 0xA);
            ((Work *) self->parent->work)->f3++;
            self->f96 = 1;
            part      = self;
            for (i = 0; i < 5; i++) {
                part = func_02053c74(part);
            }
            data_02143cc0.player.flags |= 4;
            data_02143cc0.player.f90           = 7;
            data_02143cc0.player.mode          = 0xD;
            data_02143cc0.player.action        = 0;
            data_02143cc0.player.state         = 0;
            ((Work *) self->parent->work)->f19 = 0x1E;
        case 1:
            func_0204a478(1, 0x200);
            part = self;
            for (i = 0; i < 2; i++) {
                part = func_02053c74(part);
            }
            func_0209fbf0(1);
            data_027e0018 =
                Abs(data_02143cc0.player.pos.x - data_027e009c.t[0]) + Abs(data_02143cc0.player.pos.z - data_027e009c.t[2]);
            self->timer = 0xA0;
            if (data_027e0018 < 0xAF0) {
                self->timer = 0;
            }
            func_01ffd214(&data_02143cc0.player.pos, 0x30);
            if (self->frame == 0xA) {
                func_020b8110(0x97, 0);
            }
            if (self->frame == 0x16) {
                if (data_027e0018 > 0xAF0) {
                    data_02143cc0.player.f90 = 1;
                    data_02143cc0.player.flags &= ~2;
                    data_02143cc0.player.mode   = 0;
                    data_02143cc0.player.action = 0;
                    data_02143cc0.player.state  = 0;
                    data_02143cc0.player.flags &= ~4;
                    data_02143cc0.player.f96 = 0;
                    self->mode               = 0;
                    self->action             = 1;
                    self->state              = 0;
                    break;
                } else {
                    self->state = 2;
                    data_02143cc0.player.flags |= 2;
                    HideParts(self);
                    self->timer = 0;
                }
            }
            func_0204a574(self, 0);
            break;
        case 2:
            self->state                     = 3;
            data_02143cc0.player.body[0x2E] = 0;
            func_0204a798(self);
        case 3:
            self->state += func_0204a478(1, 0x200);
            if (self->frame == 0x18) {
                data_027e0054.x = 0;
                data_027e0054.y = 0x3E8;
                data_027e0054.z = 0;
                func_0204ab04(8, 3, &data_027e0054);
                func_0204ab04(5, 3, &data_027e0054);
                func_0204ab04(1, 0, &data_027e0054);
                func_020b8110(0x99, 0);
                func_020b8110((data_02143cc0.player.kind & 1) + 0x9C, 0);
            }
            if (self->frame > 0x42 && self->frame < 0x4B) {
                if (self->frame == 0x43) {
                    func_020b8110(0x9A, 0);
                }
                data_027e0054.x = 0;
                data_027e0054.y = 0x1F4;
                data_027e0054.z = 0;
                func_0204ab04(8, 3, &data_027e0054);
                func_0204ab04(5, 3, &data_027e0054);
                func_0204ab04(1, 0, &data_027e0054);
                data_027e0028[0] = 0;
                data_027e0028[1] = ((self->rotY - data_02143cc0.player.rotY + 0x800) & 0xFFF) / 8;
                data_027e0028[2] = 0;
                func_01ff87b4(data_027e0028, &data_027e00bc);
                func_01ff8194(&data_02137444, &data_027e00bc, &data_027e00bc);
            }
            if (self->frame == 0x64) {
                func_020b8110(0x9B, 0);
            }
            if (self->frame > 0x64 && self->frame < 0x6E) {
                ((Work *) self->parent->work)->f1C -= 0x5A;
            }
            if (self->frame == 0x6E) {
                data_02143cc0.player.f6 = 0;
            }
            break;
        case 4:
            self->state = 5;
            self->frame = 0;
            self->timer = 0;
            self->f98   = 7;
            func_0204a414(self, 4);
            func_020ad70c(-1);
        case 5:
            if (func_0204a478(0, 0x200) != 0) {
                self->state++;
                ((Work *) self->parent->work)->f2 = 0;
            }
            func_0204a574(self, 0);
            if (self->frame == 0xF) {
                HideParts(self);
            }
            break;
        case 6:
            self->state = 7;
            self->f98   = 0;
            self->flags |= 4;
            self->timer = 0;
            self->delay = 0x96;
            func_0204a414(self, 1);
        case 7:
            func_0204a478(1, 0x200);
            if (self->delay-- == 0) {
                self->state = 8;
            }
            break;
        case 8:
            break;
    }
    if (self->state == 3 && data_02143cc0.player.f6 != 0) {
        Vec3 pos;
        Mtx33 m;

        self->model->f1C = 0;
        func_0209fc68(self, 3, &m, &pos);
        {
            Vec3 out;
            Vec3 local;
            s32 cos;

            __clear(&local, sizeof(Vec3));
            local.x = ((Work *) self->parent->work)->f1C << 12;
            local.y = ((Work *) self->parent->work)->f1C * -0x300;
            out     = local;
            cos     = func_01ff8010(self->rotY << 4);
            func_020fdd1c(&m, func_01ff8000(self->rotY << 4), cos);
            m = ((Bone *) joint)[1].rot;
            func_020fdd50(&out, &m, &out);
            cos = func_01ff8010(-(self->rotY << 4));
            func_020fdd1c(&m, func_01ff8000(-(self->rotY << 4)), cos);
            func_020fdd50(&out, &m, &out);
            data_02143cc0.player.pos.x = (s32) ((f32) out.x / 4096.0f) + (pos.x >> 12);
            data_02143cc0.player.pos.y = (s32) ((f32) -out.y / 4096.0f) + (pos.y >> 12);
            data_02143cc0.player.pos.z = (s32) ((f32) -out.z / 4096.0f) + (pos.z >> 12);
        }
    }
    if (self->state > 1) {
        if (!(Random() & 1)) {
            func_0204ab6c(0);
        }
        if (!(Random() & 1)) {
            func_0204ab6c(1);
        }
        if (!(Random() & 1)) {
            func_0204ab6c(2);
        }
    }
}
