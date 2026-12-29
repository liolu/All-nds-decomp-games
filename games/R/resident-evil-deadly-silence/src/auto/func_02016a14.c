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
    u8 unk_00[0x1e];
    u8 tile;
    u8 unk_1f[0x6d];
    u8 *script;
    u8 *step;
    s32 *anims;
    s32 *anim;
} Obj;

void func_02016a14(Obj *obj) {
    obj->step += (Rand32(&data_027e0064) % 3) * 4;
    obj->tile = obj->step[1];
    obj->anim = obj->anims + obj->step[0];
}
