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
    s16 m[10];
    Vec3 pos;
} Matrix;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
    u8 kind;
    u8 unkA;
    u8 unk_0b[0x25];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_3c[8];
    s16 angle;
    u8 unk_46[0x4A];
    u8 state[4];
    s16 life;
    u8 hit;
    u8 unk_97[2];
    u8 unk99;
} Entity;

extern const Mtx33 data_0212c560;
extern Mtx33 data_027e0148;
extern Vec3 data_027e003c;

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

/* Sets the current matrix at the position of an entity. */
void func_02001d70(Entity *entity) {
    data_027e0148   = data_0212c560;
    data_027e003c.x = ToFx32(entity->x);
    data_027e003c.y = ToFx32(entity->y);
    data_027e003c.z = ToFx32(entity->z);
}
