/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Entity {
    u8 unk_00[0xB0];
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    u8 mode;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_bf[0xC0];
    u8 unk_17F;
    u8 unk_180;
    u8 unk_181;
    u8 unk_182;
    u8 unk_183;
} Entity;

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

void func_020ba630(s32 x, s32 z) {
    ((Entity *) data_027e000c)->unk_17F = ((Rand32(&data_027e0064, 0) & 0x18) + 0x30) >> 1;
    ((Entity *) data_027e000c)->unk_180 = 0;
    ((Entity *) data_027e000c)->unk_181 = 0;
    ((Entity *) data_027e000c)->unk_182 = 0;
    ((Entity *) data_027e000c)->unk_183 = 0;
    ((Entity *) data_027e000c)->mode    = 0x11;
    ((Entity *) data_027e000c)->unk_B0  = x;
    ((Entity *) data_027e000c)->unk_B4  = 0;
    ((Entity *) data_027e000c)->unk_B8  = z;
    ((Entity *) data_027e000c)->unk_BD  = 0xC0;
    ((Entity *) data_027e000c)->unk_BE  = 0x40;
}
