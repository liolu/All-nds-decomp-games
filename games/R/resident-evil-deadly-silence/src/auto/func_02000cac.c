/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x30];
    s32 x;
    s32 y;
    s32 z;
} Entity;

s32 Sqrt(s32 v);

static inline s32 Distance(s32 x, s32 z) {
    return Sqrt(x * x + z * z);
}

/* Checks if an entity is closer than the current range. */
s32 func_02000cac(s32 x, s32 z, Entity *entity) {

    s32 dx = entity->x - x;
    s32 dz = entity->z - z;
    if (data_027e0018 + 0x1F4 > (s32) Sqrt(dx * dx + dz * dz)) {
        return 1;
    }
    return 0;
}
