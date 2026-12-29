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
    u8 anim;
    u8 tile;
} Step;
typedef struct {
    u8 unk_00[3];
    u8 unk3;
    u8 state;
    u8 timer;
    u8 unk6;
    u8 unk_07[7];
    u16 pad;
    u8 unk_10[0xe];
    u8 tile;
    u8 unk_1f[0x6d];
    u8 *script;
    u8 *step;
    s32 *anims;
    s32 *anim;
} Obj;

static inline void SetStep(Obj *obj, s32 n) {
    obj->step = obj->script;
    obj->step += n * 4;
    obj->tile = obj->step[1];
    obj->anim = obj->anims + obj->step[0];
}

void func_02015768(Obj *obj) {
    switch (obj->state) {
        case 0:
            SetStep(obj, 5);
            obj->timer = 0xB;
            obj->state = 1;
        /* fallthrough */
        case 1:
            obj->pad  = 0x4003;
            obj->unk3 = obj->unk6;
            obj->timer--;
            if (obj->timer == 0) {
                obj->state = 2;
                obj->pad   = 0;
                obj->unk3  = 0;
            }
            break;
        case 2:
            SetStep(obj, 5);
            obj->timer = (Rand32(&data_027e0064) & 0x1F) + 0x1E;
            obj->state = 3;
            obj->pad   = 0;
            obj->unk3  = 0;
            break;
        case 3:
            obj->pad  = 0;
            obj->unk3 = 0;
            obj->timer--;
            if (obj->timer == 0) {
                obj->state = 0;
                obj->timer = 0xB;
            }
            break;
    }
}
