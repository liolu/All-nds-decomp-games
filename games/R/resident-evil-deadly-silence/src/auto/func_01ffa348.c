/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 unk_00[0xC];
    void *resource;
    u8 unk_10[0x10];
    u32 render[0x15];
    u32 mask;
} Model;

typedef struct {
    Model *model;
    u8 unk_04[2];
    u8 mirror;
    u8 unk_07;
    u8 flags;
    u8 kind;
    u8 unk_0a;
    u8 visible;
    u8 unk_0c[0x24];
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

extern Vec3 data_0211b394;
extern Vec3 data_027e003c;
void func_020f4cdc(Vec3 *scale);
void func_020f4d04(Vec3 *pos);
void func_020a02d8(s16 *rot);
void func_020f4d2c(void);
void func_020f75ac(u32 *render);
void func_01ff9e64(Entity *self);

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

/* Draws an entity. */
void func_01ffa348(Entity *self) {
    Vec3 pos;

    if (self->model != NULL) {
        if (self->scale != 0) {
            if (self->kind != 0x12) {
                data_027e003c.x = (data_0211b394.x * self->scale) >> 12;
                data_027e003c.y = (data_0211b394.y * self->scale) >> 12;
                data_027e003c.z = (data_0211b394.z * self->scale) >> 12;
            } else {
                data_027e003c.x = data_0211b394.x;
                data_027e003c.y = (data_0211b394.y * self->scale) >> 12;
                data_027e003c.z = data_0211b394.z;
            }
            func_020f4cdc(&data_027e003c);
        } else {
            func_020f4cdc(&data_0211b394);
        }
        pos.x         = ToFx32(self->pos.x / 18);
        pos.y         = ToFx32(-self->pos.y / 18);
        pos.z         = ToFx32(-self->pos.z / 18);
        data_027e003c = pos;
        func_020f4d04(&data_027e003c);
        func_020a02d8(&self->rotX);
        func_020f4d2c();
        if (self->model->mask == 0) {
            func_020f75ac(self->model->render);
        } else {
            func_01ff9e64(self);
        }
    }
}
