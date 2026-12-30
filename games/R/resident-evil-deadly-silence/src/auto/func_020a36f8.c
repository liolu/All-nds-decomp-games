/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    s32 m[9];
} Mtx33;
typedef struct {
    u16 id;
} Resource;
typedef struct {
    u8 unk_00[4];
    Resource *resource;
    u8 unk_08[4];
    void *model;
    u8 unk_10[0x10];
    u8 render[1];
} Actor;
typedef struct {
    u8 unk_00[4];
    s16 rot[9];
    u8 unk_16[2];
    Vec3 trans;
} Joint;
typedef struct {
    Actor *actor;
    u8 unk_04[2];
    u8 shape;
    u8 light;
    u8 flags;
    u8 unk_09[2];
    u8 shadow;
    u8 unk_0c[0xC];
    s32 f18;
    s16 rot[9];
    u8 unk_2e[2];
    Vec3 pos;
    u8 unk_3c[6];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 unk_48[8];
    u16 color;
    u8 alpha;
    s8 alphaMask;
    u8 unk_54[0x3E];
    u16 part;
    u8 unk_94[0x1C];
    Joint *joint;
} Entity;
typedef struct {
    u8 unk_00[0xB8];
    u8 light;
    u8 unk_b9[3];
} Part;
typedef struct {
    u8 unk_00[2];
    u8 enemyCount;
    u8 propCount;
} Stage;
typedef struct {
    u8 unk_00[0x4CE0];
    Part parts[0x50];
    u8 unk_87a0[0xC];
    Stage *stage;
    u8 unk_87b0[0xBF8];
    Entity *props[0x2E1];
    Entity *enemies[0x10];
} Game;
typedef struct {
    u8 unk_00[0xBC];
    Mtx33 baseRot;
    u8 unk_e0[0x1C];
    u32 flags;
} G3dGlb;

void func_02071534(Vec3 *);
void func_02075adc(Entity *);
s32 func_020a3120(Entity *);
void func_020f4cdc(const Vec3 *);
void func_020f4d04(const Vec3 *);
void func_020f4d2c(void);
void func_020f75ac(void *);
void func_020f7904(void *, s32, s32, s32);
void func_020f82d0(void *, s32);
void func_020f8318(void *, s32);
void func_020f8360(void *, s32);
void func_020f83a8(void *, s32);
void func_020f8438(void *, s32);
void func_020f8480(void *, s32, s32);
void func_020f86e8(void *, s32, s32);
void func_020fdd00(Mtx33 *, s32, s32);
void func_020fdd1c(Mtx33 *, s32, s32);
void func_020fdd38(Mtx33 *, s32, s32);
void func_020fdd50(const Vec3 *, const Mtx33 *, Vec3 *);
void func_020fddd4(const Mtx33 *, const Mtx33 *, Mtx33 *);
void func_0210616c(const Mtx33 *, Mtx33 *);
extern const Vec3 data_0211b394;
extern s16 data_02127bf4[];
extern Game data_02143cc0;
extern G3dGlb data_021543a4;
extern Vec3 data_027e003c;
extern Mtx33 data_027e0148;

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline s32 ToFix(f32 x) {
    return (s32) (x > 0.0f ? 0.5f + 4096.0f * x : 4096.0f * x - 0.5f);
}

static inline void SetBaseRot(const Mtx33 *rot) {
    func_0210616c(rot, &data_021543a4.baseRot);
    data_021543a4.flags &= ~0xA4;
}

void func_020a36f8(void) {
    Mtx33 m;
    Vec3 pos;
    u8 pass;
    Entity *entity;
    u8 i;
    u32 count;
    Entity **list;

    for (pass = 0; pass < 2; pass++) {
        if (pass == 0) {
            list  = data_02143cc0.enemies;
            count = data_02143cc0.stage->enemyCount;
        } else {
            list  = data_02143cc0.props;
            count = data_02143cc0.stage->propCount;
        }
        for (i = 0; i < count; i++) {
            entity = list[i];
            if (func_020a3120(entity) != 0) {
                entity->f18 = 0;
                if (entity->light != 0) {
                    func_020f8360(entity->actor->model, 0);
                    func_020f83a8(entity->actor->model, 0x7FFF);
                    func_020f86e8(entity->actor->model, 1, 0x400);
                } else {
                    func_020f8360(entity->actor->model, 7);
                    func_020f86e8(entity->actor->model, 0, 0x400);
                    func_02071534(&entity->pos);
                }
                if (entity->color != 0x7FFF) {
                    func_020f8438(entity->actor->model, entity->color);
                    func_020f83a8(entity->actor->model, entity->color);
                    func_020f86e8(entity->actor->model, 1, 0x400);
                }
                if (entity->alphaMask == 0) {
                    func_020f82d0(entity->actor->model, entity->alpha);
                } else {
                    u16 j;

                    for (j = 0; j < 8; j++) {
                        if (entity->alphaMask & (1 << j)) {
                            func_020f8480(entity->actor->model, j, entity->alpha);
                        }
                    }
                }
                func_020f4cdc(&data_0211b394);
                pos.x         = ToFx32(entity->pos.x / 18);
                pos.y         = ToFx32(-entity->pos.y / 18);
                pos.z         = ToFx32(-entity->pos.z / 18);
                data_027e003c = pos;
                func_020f4d04(&data_027e003c);
                func_020fdd00(&data_027e0148, data_02127bf4[((u16) (entity->rotX << 4) >> 4) * 2],
                              data_02127bf4[((u16) (entity->rotX << 4) >> 4) * 2 + 1]);
                func_020fdd1c(&m, data_02127bf4[((u16) (0x10000 - ((entity->rotY << 4) & 0xFFFF)) >> 4) * 2],
                              data_02127bf4[((u16) (0x10000 - ((entity->rotY << 4) & 0xFFFF)) >> 4) * 2 + 1]);
                func_020fddd4(&m, &data_027e0148, &data_027e0148);
                func_020fdd38(&m, data_02127bf4[((u16) (0x10000 - ((entity->rotZ << 4) & 0xFFFF)) >> 4) * 2],
                              data_02127bf4[((u16) (0x10000 - ((entity->rotZ << 4) & 0xFFFF)) >> 4) * 2 + 1]);
                func_020fddd4(&m, &data_027e0148, &data_027e0148);
                if (entity->joint != 0) {
                    m.m[0] = ToFix(entity->joint->rot[0] / 4096.0f);
                    m.m[1] = ToFix(entity->joint->rot[1] / 4096.0f);
                    m.m[2] = ToFix(entity->joint->rot[2] / 4096.0f);
                    m.m[3] = ToFix(entity->joint->rot[3] / 4096.0f);
                    m.m[4] = ToFix(entity->joint->rot[4] / 4096.0f);
                    m.m[5] = ToFix(entity->joint->rot[5] / 4096.0f);
                    m.m[6] = ToFix(entity->joint->rot[6] / 4096.0f);
                    m.m[7] = ToFix(entity->joint->rot[7] / 4096.0f);
                    m.m[8] = ToFix(entity->joint->rot[8] / 4096.0f);
                    func_020fddd4(&data_027e0148, &m, &data_027e0148);
                    func_020fdd50(&data_027e003c, &m, &data_027e003c);
                    data_027e003c.x += ToFx32(entity->joint->trans.x / 18);
                    data_027e003c.y += ToFx32(-entity->joint->trans.y / 18);
                    data_027e003c.z += ToFx32(-entity->joint->trans.z / 18);
                    func_020f4d04(&data_027e003c);
                }
                SetBaseRot(&data_027e0148);
                entity->rot[0] = data_027e0148.m[0];
                entity->rot[1] = data_027e0148.m[1];
                entity->rot[2] = data_027e0148.m[2];
                entity->rot[3] = data_027e0148.m[3];
                entity->rot[4] = data_027e0148.m[4];
                entity->rot[5] = data_027e0148.m[5];
                entity->rot[6] = data_027e0148.m[6];
                entity->rot[7] = data_027e0148.m[7];
                entity->rot[8] = data_027e0148.m[8];
                if (entity->actor->resource->id == 0x118) {
                    func_020f8318(entity->actor->model, 0x2B);
                }
                func_020f4d2c();
                if (entity->actor->resource->id == 0x118) {
                    func_020f7904(entity->actor->model, entity->shape, entity->shape, 1);
                    entity->shape++;
                    if (entity->shape >= 4) {
                        entity->shape = 0;
                    }
                } else {
                    func_020f75ac(entity->actor->render);
                }
            }
            if (entity->shadow != 0) {
                func_02071534(&entity->pos);
                func_02075adc(entity);
            }
        }
    }
    list = data_02143cc0.props;
    for (i = 0; i < data_02143cc0.stage->propCount; i++) {
        entity = list[i];
        if (func_020a3120(entity) == 0 && entity->part != 0) {
            data_02143cc0.parts[entity->part].light = 0;
        }
    }
}
