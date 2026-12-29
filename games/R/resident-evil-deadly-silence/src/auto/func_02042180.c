/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xa6];
    s16 unk_a6;
    s16 unk_a8;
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

void func_020559cc(void *self, s32 a);

void func_02042180(u8 *self) {
    func_020559cc(self, 0);
    self[0xA2] = 0;
    self[0xA3] = 0;
    self[0x98] = 3;
    func_020559cc(self, 0);
    self[0x93]++;
    ((Obj *) self)->unk_a6 = 0x64;
    ((Obj *) self)->unk_a8 = (Rand32(&data_027e0064, 0) & 0x1F) + 0x5A;
    self[0x185]            = 0x20;
}
