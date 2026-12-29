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
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    s8 dir;
    u8 timer;
    s16 vx;
    s16 vy;
    s16 unkc;
    u16 flags;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u16 range;
} Obj;
void func_0201697c(Obj *);
void func_02017bac(Obj *);

void func_02016624(Obj *obj) {
    if (obj->timer-- != 0) {
        obj->flags |= (Rand32(&data_027e0064) & 1) << 7;
        obj->unk10 = obj->dir * (60 - (s32) (Rand32(&data_027e0064) % 6) * 25);
        obj->vy    = -10 - Rand32(&data_027e0064) % 6;
        obj->unk3 -= Rand32(&data_027e0064) & 1;
        obj->range = Rand32(&data_027e0064) % 6 * 0x3C000 / 0x168;
        obj->unk4  = Rand32(&data_027e0064) % 6;
        func_0201697c(obj);
    } else {
        obj->unk0  = 0x11;
        obj->timer = 0;
        obj->unk2  = 2;
        func_02017bac(obj);
    }
}
