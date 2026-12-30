/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct Entity Entity;
struct Entity {
    u8 pad[8];
    u8 flags;
    u8 pad9[0x27];
    Vec3 pos;
    u8 pad3c[0x60];
    Entity *target;
};

u32 Sqrt(s32);
s32 func_020a56e8(Entity *);
typedef struct {
    s32 x, y, z, w;
} Vec4;
s32 func_020a57e8(Vec4 *);
s32 func_01ffd2c4(Vec3 *, s32);
Entity *func_02053c74(Entity *);
Entity *func_02053d1c(void);
Entity *func_02053e90(s32);
extern Entity data_02144c04;
extern u32 data_027e0004;

s32 func_020a5bd8(s32 nearest) {
    u32 bestAbove;
    u32 best;
    Entity *enemy;
    u32 bestBelow;
    Entity *player;
    Entity *first;
    Entity *target = 0;
    Vec4 delta;
    Entity *above;
    Entity *below = 0;

    player    = &data_02144c04;
    bestBelow = bestAbove = best = 0x7FFFFFFF;
    target                       = 0;
    above                        = 0;
    below                        = 0;

    first = func_02053d1c();
    if (first != 0) {
        enemy = first;
        do {
            if (!(enemy->flags & 1)) {
                enemy = func_02053c74(enemy);
                continue;
            }
            if (func_020a56e8(enemy) != 0) {
                delta.x       = enemy->pos.x - player->pos.x;
                delta.z       = enemy->pos.z - player->pos.z;
                delta.y       = 0;
                data_027e0004 = Sqrt(delta.x * delta.x + delta.z * delta.z);
                if (func_01ffd2c4(&enemy->pos, 0x800) == 0 && func_020a57e8(&delta) == 0) {
                    if (data_027e0004 < best) {
                        best   = data_027e0004;
                        target = enemy;
                    }
                    if (enemy->pos.y > 0) {
                        if (data_027e0004 < bestAbove) {
                            bestAbove = data_027e0004;
                            above     = enemy;
                        }
                    } else {
                        if (data_027e0004 < bestBelow) {
                            bestBelow = data_027e0004;
                            below     = enemy;
                        }
                    }
                }
            }
            enemy = func_02053c74(enemy);
        } while (enemy != first);
    }
    if (target == 0) {
        player->target = func_02053d1c();
        if (player->target == 0) {
            player->target = func_02053e90(0);
        }
        return 0;
    }
    if (nearest != 0) {
        player->target = target;
        return 1;
    }
    if (above != 0) {
        player->target = above;
    }
    if (below != 0) {
        player->target = below;
    }
    return 1;
}
