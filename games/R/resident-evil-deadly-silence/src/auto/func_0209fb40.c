/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u64 x, mul, add;
} RandContext32;
typedef struct {
    u8 unk_00[0xB4];
    u8 state;
} System;

extern RandContext32 data_027e0064;
extern System data_0213b2b4;
extern void (*data_02120c04[])(void);

static inline u32 Rand32(RandContext32 *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

void func_0209fb40(void) {
    Rand32(&data_027e0064, 0);
    data_02120c04[data_0213b2b4.state]();
}
