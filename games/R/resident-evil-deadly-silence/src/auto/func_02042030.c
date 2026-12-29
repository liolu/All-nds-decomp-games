/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa8];
    s16 unk_a8;
    u8 unk_aa[0xd4];
    u16 unk_17e;
} Obj;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

void func_01ffd338(u16 a, void *b, void *c, s32 d, s32 e);

void func_02042030(u8 *self) {
    u8 *part = self + 0x17C;

    func_01ffd338(((Obj *) self)->unk_17e, part + 8, part + 4, -0x20, 0x3C);
    ((Obj *) self)->unk_a8 -= 1;
    if (((Obj *) self)->unk_a8 == 0) {
        self[0x93]--;
        ((Obj *) self)->unk_a8 = (Rand32(&data_027e0064, 0) & 0x1F) + 0x5A;
    }
}
