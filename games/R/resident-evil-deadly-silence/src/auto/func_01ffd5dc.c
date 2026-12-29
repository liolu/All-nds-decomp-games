/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0020;

typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x27];
    s32 x;
    s32 y;
    s32 z;
    s16 oldX;
    s16 oldY;
    s16 oldZ;
} Entity;

extern Entity *data_027e000c;
extern Entity data_02144c04;
extern s32 data_027e0018;
Entity *func_02053d1c(void);
Entity *func_02053c74(Entity *entity);
s32 func_02053a74(s32 key);
s32 func_01ffabf8(Entity *entity, Entity *other);

/* Collides the current entity with the others, and slows the player down. */
s32 func_01ffd5dc(void) {
    Entity *entity;
    s32 hit = 0;
    s32 dz;
    Entity *first;
    Entity *player;
    s32 dx;

    first = func_02053d1c();
    if (first != NULL) {
        entity = first;
        do {
            Entity *cur = data_027e000c;
            if (entity->flags != 0 && data_027e000c != entity) {
                hit |= func_01ffabf8(entity, data_027e000c);
            }
            entity = func_02053c74(entity);
        } while (entity != first);
    }
    player = &data_02144c04;
    dz     = player->z - player->oldZ;
    if (dz < 0) {
        dz = -dz;
    }
    dx = player->x - player->oldX;
    if (dx < 0) {
        dx = -dx;
    }
    data_027e0018 = dx + dz;
    if ((func_02053a74(0xE) != 0 || func_02053a74(0x12) != 0) && data_027e0018 > 0x1C2 && !(player->flags & 2)) {
        data_027e0018 = (player->x - player->oldX) >> 4;
        data_027e0020 = (player->z - player->oldZ) >> 4;
        player->x     = player->oldX + data_027e0018;
        player->z     = player->oldZ + data_027e0020;
    }
    return hit;
}
