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
    u8 unk0;
    u8 unk_01[5];
    u8 unk6;
    u8 unk_07[7];
    u16 flags;
} Obj;

void func_020161f4(Obj *obj) {
    obj->flags |= (Rand32(&data_027e0064) % 3) << 6;
    obj->unk0 = obj->unk6;
}
