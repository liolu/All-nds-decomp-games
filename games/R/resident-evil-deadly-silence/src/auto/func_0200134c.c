/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;

static inline u32 Rand32(RandContext *context) {
    context->x = context->mul * context->x + context->add;
    return (u32) (context->x >> 32);
}

typedef struct {
    u8 unk_00[0xF4D];
    u8 character;
} World;

extern World data_02143cc0;

/* Sometimes replaces an animation by its variant. */
s32 func_0200134c(s32 animation) {
    if (animation == 2) {
        if (data_02143cc0.character == 0) {
            if ((Rand32(&data_027e0064) & 0xF) == 0) {
                animation = 4;
            }
        } else if (data_02143cc0.character == 3) {
            if ((Rand32(&data_027e0064) & 0x1F) == 0) {
                animation = 4;
            }
        }
    }
    return animation;
}
