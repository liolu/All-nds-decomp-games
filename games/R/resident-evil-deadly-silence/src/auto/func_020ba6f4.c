/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Part {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 timer;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
} Part;

typedef struct Entity {
    u8 unk_00[0xB0];
    s32 unk_B0;
    s32 unk_B4;
    s32 unk_B8;
    u8 mode;
    u8 unk_BD;
    u8 unk_BE;
    u8 unk_bf[0xBD];
    u8 work[8];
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

static inline u8 Mask(s32 a) {
    return (((a & 1) ^ 1) + 1) * 4 - 1;
}
static inline u8 Mask2(s32 a) {
    return ((a ^ 1) + 1) * 4 - 1;
}

void func_020ba6f4(s32 arg0) {
    u8 mask;
    u16 rnd;
    u8 a;
    u8 b;
    u8 c;
    u8 d;

    ((Entity *) data_027e000c)->mode = 0x33;
    mask                             = (((arg0 & 1) ^ 1) + 1) * 4 - 1;
    ((Part *) ((Entity *) data_027e000c)->work)->timer--;
    if (((Part *) ((Entity *) data_027e000c)->work)->timer == 0) {
        ((Part *) ((Entity *) data_027e000c)->work)->timer = (Rand32(&data_027e0064, 0) & 0x18) + 0x30;
        rnd                                                = Rand32(&data_027e0064, 0);
        a                                                  = rnd & mask;
        b                                                  = (rnd >> 4) & 7;
        c                                                  = (rnd >> 8) & 0x18;
        d                                                  = (rnd >> 12) & 0x18;
        if (((Part *) ((Entity *) data_027e000c)->work)->unk_04 == a ||
            ((((Part *) ((Entity *) data_027e000c)->work)->unk_04 | a) & 3) == 0) {
            a = (a + 1) & mask;
        }
        ((Part *) ((Entity *) data_027e000c)->work)->unk_04 = a;
        ((Entity *) data_027e000c)->unk_B4                  = (a & 3) * 0x60;
        if (!(a & 4)) {
            ((Entity *) data_027e000c)->unk_B4 = -((Entity *) data_027e000c)->unk_B4;
        }
        ((Entity *) data_027e000c)->unk_B4 &= 0xFFF;
        if (((Part *) ((Entity *) data_027e000c)->work)->unk_05 == b ||
            ((((Part *) ((Entity *) data_027e000c)->work)->unk_05 | b) & 3) == 0) {
            b = (b + 1) & 7;
        }
        ((Part *) ((Entity *) data_027e000c)->work)->unk_05 = b;
        ((Entity *) data_027e000c)->unk_B0                  = (b & 3) * 0xA0;
        if (b & 4) {
            ((Entity *) data_027e000c)->unk_B0 = -((Entity *) data_027e000c)->unk_B0;
        }
        ((Entity *) data_027e000c)->unk_B0 &= 0xFFF;
        if (((Part *) ((Entity *) data_027e000c)->work)->unk_06 == c) {
            c = (c + 8) & 0x18;
        }
        ((Part *) ((Entity *) data_027e000c)->work)->unk_06 = c;
        ((Entity *) data_027e000c)->unk_BE                  = c + 0x14;
        if (((Part *) ((Entity *) data_027e000c)->work)->unk_07 == d) {
            d = (d + 8) & 0x18;
        }
        ((Part *) ((Entity *) data_027e000c)->work)->unk_07 = d;
        ((Entity *) data_027e000c)->unk_BD                  = d + 0x28;
    }
}
