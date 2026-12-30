/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    void *resource;
    u8 pad10[0x10];
    u32 render[0x15];
    u32 mask;
} Model;

typedef struct {
    Model *model;
    u8 pad4[2];
    u8 mirror;
    u8 pad7;
    u8 flags;
    u8 kind;
    u8 padA;
    u8 visible;
    u8 padC[0x24];
    Vec3 pos;
    u8 pad3C[6];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad48[8];
    u16 alpha;
    u8 pad52[2];
    u32 shadow[0x16];
    u8 padAC[2];
    u16 scale;
    u8 padB0[0xD8];
    Model *extra;
} Entity;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    u8 pad0[0xBC];
    Mtx33 rot;
    u8 padE0[0x1C];
    u32 flags;
} GeometryState;

typedef struct {
    u8 pad0[0x40];
    u16 mirror;
} Mirror;

extern Vec3 data_0211b394;
extern Vec3 data_027e003c;
extern Vec3 data_027e0030;
extern Mtx33 data_027e0124;
extern Mirror data_02144bc0;
extern s32 data_02154460;
extern GeometryState data_021543a4;
void func_020f4c1c(s32 lights, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc);
void func_020f8678(void *resource, s32 on, s32 mask);
void func_020f4cdc(Vec3 *scale);
void func_020f4d04(Vec3 *pos);
void func_0200e5ec(Mtx33 *rot, u16 angleY, u16 angleX);
void func_0210616c(Mtx33 *src, s32 *dst);
void func_020f4d2c(void);
void func_020f75ac(u32 *render);
void func_020758d4(u32 *shadow, Vec3 *pos, u16 angle);

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline void SetBaseRot(Mtx33 *rot) {
    func_0210616c(rot, &data_02154460);
    data_021543a4.flags &= ~0xA4;
}

/* Draws the image of an entity in a mirror. */
void func_01ffa014(Entity *self, s32 side, Model *extra) {
    Vec3 pos;
    s32 z;
    s32 x;
    u16 angle;
    s32 turn;

    func_020f4c1c(7, 0, 1, 0, 0x1F, 0);
    func_020f8678(self->model->resource, 0, 0xC0);
    if (self->scale != 0) {
        data_027e003c.x = (data_0211b394.x * self->scale) >> 12;
        data_027e003c.y = (data_0211b394.y * self->scale) >> 12;
        data_027e003c.z = (-data_0211b394.z * self->scale) >> 12;
    } else {
        data_027e003c.x = data_0211b394.x;
        data_027e003c.y = data_0211b394.y;
        data_027e003c.z = -data_0211b394.z;
    }
    func_020f4cdc(&data_027e003c);
    if (side != 0) {
        x     = (data_02144bc0.mirror - self->pos.x) * 2 + self->pos.x;
        z     = -self->pos.z;
        angle = 0x8000 - ((self->rotY << 4) & 0xFFFF);
    } else {
        x     = self->pos.x;
        z     = -(self->pos.z + (data_02144bc0.mirror - self->pos.z) * 2);
        angle = 0x10000 - ((self->rotY << 4) & 0xFFFF);
    }
    pos.x         = ToFx32(x / 18);
    pos.y         = ToFx32(-self->pos.y / 18);
    pos.z         = ToFx32(z / 18);
    data_027e0030 = pos;
    func_020f4d04(&data_027e0030);
    turn = -angle;
    func_0200e5ec(&data_027e0124, turn, -(self->rotZ << 4));
    SetBaseRot(&data_027e0124);
    func_020f4d2c();
    func_020f75ac(self->model->render);
    if (extra != NULL) {
        func_020f8678(extra->resource, 0, 0xC0);
        func_020f4cdc(&data_027e003c);
        func_020f4d04(&data_027e0030);
        SetBaseRot(&data_027e0124);
        func_020f4d2c();
        func_020f75ac(extra->render);
        func_020f8678(extra->resource, 1, 0xC0);
    }
    func_020758d4(self->shadow, &data_027e0030, (turn >> 4) & 0xFFF);
    func_020f8678(self->model->resource, 1, 0xC0);
}
