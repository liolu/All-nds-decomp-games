#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Matrix;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec3s;

typedef struct {
    Vec3s v[4];
} Vertices;

typedef struct {
    s32 s;
    s32 t;
} TexCoord;

typedef struct {
    u32 seed;
    u32 multiplier;
    u32 increment;
} Random;

typedef struct {
    s8 name[0x20];
    s32 x;
    s32 y;
    s32 z;
    f32 angle;
    s32 kind;
    s32 enabled;
} Point;

typedef struct {
    u8 unk_0000[0x1B34];
    Point items[32];
    s32 itemCount;
    f32 level;
    s32 isLoaded;
    s32 unk_2240;
    Random random;
    s16 timer;
    s16 unk_2252;
    s32 sin;
    s32 cos;
} Map;

s32 func_01ff89dc(f32 angle);
s32 func_01ff8a7c(f32 angle);
s32 func_020849f0(u8 *mgr, s16 file, s16 image, s16 offsetS, s16 offsetT, s16 palette);
void func_020bd5b8(Matrix *mtx);
void func_020bd6bc(Matrix *mtx, s32 x, s32 y, s32 z);
void func_020bd824(Matrix *mtx, s32 sin, s32 cos);
void func_020bd86c(const Matrix *a, const Matrix *b, Matrix *out);
void func_020bd5e4(const Matrix *in, Matrix *out, s32 x, s32 y, s32 z);
void func_020bfd98(const Matrix *mtx);
extern const s16 data_020e3110[];
extern const s16 data_020e3154[];
extern const s32 data_020e31a0[];
extern const u8 data_020e3214[];
extern const u8 data_020e3224[];
extern u8 data_020fe9bc[];

typedef struct {
    s16 unk_00[9];
    Vertices first;
} Shapes;

static inline u16 Random_Next(Random *random, s32 range) {
    random->seed = random->multiplier * random->seed + random->increment;
    return ((random->seed >> 16) * range) >> 16;
}

static inline void SetTexCoord(s32 s, s32 t) {
    *(volatile u32 *) 0x04000488 = (u32) (u16) (s16) (s >> 8) | ((u32) (u16) (s16) (t >> 8) << 16);
}

static inline void SetVertex(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x0400048C = (u32) (u16) x | ((u32) (u16) y << 16);
    *(volatile u32 *) 0x0400048C = (u32) (u16) z;
}

static inline void SetColor(u16 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void PolygonAttr(s32 light, s32 mode, s32 cull, s32 id, s32 alpha, s32 misc) {
    *(volatile u32 *) 0x040004A4 = light | (mode << 4) | (cull << 6) | misc | (id << 24) | (alpha << 16);
}

void func_0209fa5c(Map *self, s32 index) {
    Point *item       = &self->items[index];
    Vertices vertices = ((const Shapes *) data_020e3110)->first;
    TexCoord uv[4]    = {0};
    Matrix rotation;
    Matrix position;
    Matrix scale;
    Matrix mtx;
    s16 shade;
    s32 i;

    uv[0].t                      = data_020e3154[item->kind] << 12;
    uv[1].s                      = data_020e3154[item->kind] << 12;
    uv[1].t                      = data_020e3154[item->kind] << 12;
    uv[2].s                      = data_020e3154[item->kind] << 12;
    *(volatile u32 *) 0x040004C0 = 0x7FFF7FFF;
    *(volatile u32 *) 0x040004C4 = 0x4210;
    PolygonAttr(0, 0, 3, index + 15, 0x1F, 0);
    func_020bd5b8(&rotation);
    func_020bd5b8(&position);
    func_020bd5b8(&scale);
    shade = 0x1F;
    switch (item->kind) {
        case 0:
        case 1:
            func_020bd824(&rotation, self->sin, self->cos);
            func_020bd5e4(&position, &position, item->x, item->y, item->z);
            break;
        case 2:
        case 3:
            func_020bd824(&rotation, self->sin, self->cos);
            func_020bd5e4(&position, &position, item->x, item->y, item->z);
            func_020bd6bc(&scale, 0x1333, 0x1800, 0x1000);
            break;
        case 4:
        case 5: {
            s32 sin = func_01ff89dc(0.0f - item->angle);
            s32 cos = func_01ff8a7c(0.0f - item->angle);

            func_020bd824(&rotation, sin, cos);
            func_020bd5e4(&position, &position, item->x, item->y - 0x1000, item->z);
            func_020bd6bc(&scale, 0x1333, 0x1800, 0x1000);
            break;
        }
        case 6:
            func_020bd824(&rotation, self->sin, self->cos);
            func_020bd5e4(&position, &position, item->x, item->y - 0x1000, item->z);
            func_020bd6bc(&scale, 0x1800, 0x2000, 0x1000);
            break;
        case 7:
        case 8: {
            s32 sin = func_01ff89dc(0.0f - item->angle);
            s32 cos = func_01ff8a7c(0.0f - item->angle);

            func_020bd824(&rotation, sin, cos);
            func_020bd5e4(&position, &position, item->x, item->y, item->z);
            func_020bd6bc(&scale, 0x2000, 0x2000, 0x1000);
            break;
        }
        case 9:
        case 10: {
            s32 sin = func_01ff89dc(0.0f - item->angle);
            s32 cos = func_01ff8a7c(0.0f - item->angle);

            func_020bd824(&rotation, sin, cos);
            func_020bd5e4(&position, &position, item->x, item->y, item->z);
            break;
        }
        case 11: {
            s32 sin = func_01ff89dc(0.0f - item->angle);
            s32 cos = func_01ff8a7c(0.0f - item->angle);
            s16 chance;

            func_020bd824(&rotation, sin, cos);
            chance = 0;
            if (self->timer == 0) {
                chance = Random_Next(&self->random, 100);
            }
            if ((chance == 1 && self->timer == 0) || self->timer == 5 || self->timer == 6) {
                func_020bd5e4(&position, &position, item->x, item->y + 0x5000, item->z);
                func_020bd6bc(&scale, 0x1000, 0x1000, 0x1000);
                self->timer++;
            } else {
                func_020bd5e4(&position, &position, item->x, item->y, item->z);
                func_020bd6bc(&scale, 0x1333, 0xB33, 0x1000);
                shade = 0x1A;
                if (self->timer != 0) {
                    self->timer++;
                    self->timer %= 120;
                }
            }
            break;
        }
        case 12: {
            s32 sin = func_01ff89dc(0.0f - item->angle);
            s32 cos = func_01ff8a7c(0.0f - item->angle);
            s16 chance;

            func_020bd824(&rotation, sin, cos);
            chance = 0;
            if (self->timer == 0) {
                chance = Random_Next(&self->random, 100);
            }
            if ((chance == 1 && self->timer == 0) || self->timer == 5 || self->timer == 6) {
                func_020bd5e4(&position, &position, item->x, item->y + 0x5000, item->z);
                self->timer++;
            } else {
                func_020bd5e4(&position, &position, item->x, item->y, item->z);
                shade = 0x1A;
                if (self->timer != 0) {
                    self->timer++;
                    self->timer %= 120;
                }
            }
            break;
        }
    }
    *(volatile u32 *) 0x04000444 = 0;
    func_020bd86c(&rotation, &position, &mtx);
    if (data_020e3214[item->kind] != 0) {
        func_020bd86c(&scale, &mtx, &mtx);
    }
    func_020bfd98(&mtx);
    func_020849f0(data_020fe9bc, 5, data_020e31a0[item->kind], 0, 0, -1);
    if (data_020e3224[item->kind] != 0) {
        shade = (s32) self->level;
    }
    *(volatile u32 *) 0x04000500 = 1;
    SetColor(shade | (shade << 5) | (shade << 10));
    for (i = 0; i < 4; i++) {
        SetTexCoord(uv[i].s, uv[i].t);
        SetVertex(vertices.v[i].x, vertices.v[i].y, vertices.v[i].z);
    }
    *(volatile u32 *) 0x04000504 = 0;
    *(volatile u32 *) 0x04000448 = 1;
}
