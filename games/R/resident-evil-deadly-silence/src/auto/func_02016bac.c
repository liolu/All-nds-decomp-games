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
    u8 unk_00[7];
    u8 mask;
    s16 v[3];
    u16 flags;
    s16 w[3];
} Obj;

void func_02016bac(Obj *obj) {
    u8 mask = obj->mask;

    if (mask & 1) {
        obj->w[0] += Rand32(&data_027e0064) % 5;
    }
    if (mask & 2) {
        obj->w[1] += Rand32(&data_027e0064) % 5;
    }
    if (mask & 4) {
        obj->w[2] += Rand32(&data_027e0064) % 5;
    }
    if (mask & 8) {
        obj->v[0] += Rand32(&data_027e0064) % 5;
    }
    if (mask & 0x10) {
        obj->v[1] += Rand32(&data_027e0064) % 5;
    }
    if (mask & 0x20) {
        *(s16 *) &obj->v[2] += Rand32(&data_027e0064) % 5;
    }
}
