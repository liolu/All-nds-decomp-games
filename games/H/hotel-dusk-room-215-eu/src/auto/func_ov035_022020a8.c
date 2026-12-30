#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 pos;
    s32 unk_0C[4];
    Vec3 velocity;
    f32 unk_28;
    u16 color;
    u8 active;
} Param;

typedef struct {
    s32 v[12];
} Quad;

typedef struct {
    u32 seed;
    u32 mul;
    u32 add;
} Random;

typedef struct {
    u8 unk_0000[0x2AA];
    s16 unk_02AA;
    u8 unk_02AC[0x45];
    u8 unk_02F1;
    u8 unk_02F2[0xA];
    Quad quad2FC;
    Quad quad32C;
    Quad quad35C;
    Param param38C;
    Param param3BC;
    Param param3EC;
    Param params[0x80];
    Param param1C1C;
    s32 unk_1C4C;
    s32 unk_1C50;
    u8 unk_1C54[0x18360];
    Random random;
} Obj;

static inline u16 Rand(Random *random, u32 max) {
    random->seed = random->mul * random->seed + random->add;
    return (u16) (((random->seed >> 16) * max) >> 16);
}

s32 func_ov035_022020a8(Obj *arg0, Vec3 pos, s16 count, u16 color) {
    s32 j;
    s32 i;

    for (j = 0; j < count; j++) {
        for (i = 0; i < 0x80; i++) {
            if (arg0->params[i].active == 0) {
                arg0->params[i].pos.x      = pos.x;
                arg0->params[i].pos.y      = pos.y;
                arg0->params[i].color      = color;
                arg0->params[i].velocity.x = -4;
                arg0->params[i].velocity.y = -0x15;
                arg0->params[i].velocity.x +=
                    (s32) (((f32) (Rand(&arg0->random, 9) - 4) / 96.0f / 4.0f) > 0.0f
                               ? 0.5f + 4096.0f * ((f32) (Rand(&arg0->random, 9) - 4) / 96.0f / 4.0f)
                               : 4096.0f * ((f32) (Rand(&arg0->random, 9) - 4) / 96.0f / 4.0f) - 0.5f);
                arg0->params[i].velocity.y +=
                    (s32) (((f32) (Rand(&arg0->random, 9) - 4) / 96.0f / 4.0f) > 0.0f
                               ? 0.5f + 4096.0f * ((f32) (Rand(&arg0->random, 9) - 4) / 96.0f / 4.0f)
                               : 4096.0f * ((f32) (Rand(&arg0->random, 9) - 4) / 96.0f / 4.0f) - 0.5f);
                if (Rand(&arg0->random, 10) == 0) {
                    arg0->params[i].unk_28 = 2.0f;
                } else {
                    arg0->params[i].unk_28 = 1.0f;
                }
                arg0->params[i].active = 1;
                return 1;
            }
        }
    }
    return 0;
}
