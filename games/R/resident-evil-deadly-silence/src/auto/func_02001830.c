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
    u32 distance;
    u8 hit;
    u8 unk_05[3];
    s16 life;
} Shot;

typedef struct {
    u8 unk_00[0x44];
    s16 angle;
    u8 unk_46[0x4E];
    s16 life;
} Entity;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Weapon;

typedef struct {
    u8 unk_00[0x88];
    s16 angle;
} Player;

extern Weapon data_0213bdcc;
extern Player data_02144bc0;
extern s32 data_027e0054;
void func_02018320(Entity *entity, s32 arg1, s32 arg2, s32 angle, void *pos, s32 arg5);

/* Applies a shot to an entity. */
void func_02001830(Shot *shot, Entity *entity) {
    if (shot->hit != 0) {
        if (shot->distance > 0x1B58) {
            if (data_0213bdcc.flags & 0x20000) {
                if (Rand32(&data_027e0064) % 5 < 3) {
                    entity->life = shot->life;
                }
            } else if (Rand32(&data_027e0064) & 1) {
                entity->life = shot->life;
            }
        }
        func_02018320(entity, 0, 0, data_02144bc0.angle - entity->angle + 0x800, &data_027e0054, 0);
    }
}
