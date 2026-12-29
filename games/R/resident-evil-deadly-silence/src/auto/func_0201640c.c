/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;
extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *ctx) {
    ctx->x = ctx->mul * ctx->x + ctx->add;
    return (u32) (ctx->x >> 32);
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    s16 x;
    s16 y;
    s16 z;
} Vec16;
typedef struct {
    u8 unk_00[6];
    s8 dir;
    s8 period;
    s16 vx;
    s16 vy;
    u8 unk_0c[4];
    s16 unk10;
    s16 timer;
    s16 unk14;
    u8 unk_16[0xa];
    s16 x;
    s16 y;
    s16 z;
} Obj;
s32 func_01ffb948(Vec *, Vec16 *, s32);
extern Vec data_027e0054;
extern Vec16 data_027e0028;

void func_0201640c(Obj *obj) {
    data_027e0054.x = obj->x;
    data_027e0054.y = obj->y;
    data_027e0054.z = obj->z;
    data_027e0028.x = 0;
    data_027e0028.y = 0;
    data_027e0028.z = 0;
    if (obj->timer <= 0 || func_01ffb948(&data_027e0054, &data_027e0028, 0x3C)) {
        obj->vx *= -1;
    }
    if (obj->timer < obj->period) {
        obj->unk10  = obj->dir * (10 - (Rand32(&data_027e0064) & 3));
        obj->timer  = 70 - (Rand32(&data_027e0064) & 3) * 2;
        obj->period = obj->timer / -3;
        obj->unk14 += obj->dir * (Rand32(&data_027e0064) % 5);
        obj->vx           = obj->dir * (Rand32(&data_027e0064) % 3);
        obj->vy           = -10 - (Rand32(&data_027e0064) & 1);
        *(u8 *) &obj->dir = -*(u8 *) &obj->dir;
    }
}
