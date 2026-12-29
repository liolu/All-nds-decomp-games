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
    u8 unk_00[0x18];
    s16 unk18;
    s16 unk1a;
    s16 unk1c;
} Obj;

static inline s16 RandStep(void) {
    s32 size = Rand32(&data_027e0064) & 1 ? 5 : 0xF;
    s32 sign = Rand32(&data_027e0064) & 1 ? 1 : -1;
    return size * sign;
}

void func_020159b4(Obj *obj) {
    obj->unk18 = RandStep();
    obj->unk1a = RandStep();
    obj->unk1c = RandStep();
}
