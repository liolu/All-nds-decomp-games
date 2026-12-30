/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 unk_0 : 14;
    u32 heightRule : 5;
    u32 unk_13 : 4;
    u32 heightLimit : 4;
} AttackHeightData;
s32 GetHighPlace(s32, s32);
s32 CheckEfTakasa(Unit *attacker, Unit *target, AttackHeightData *attack) {
    s32 attackerY = attacker->posY;
    s32 targetY   = target->posY;
    s32 diff, y, x, level;
    u8 *grid;
    u32 offset;
    if (attacker->isShip != 0) {
        attackerY += attacker->height;
    } else if (attacker->collisionType == 1) {
        attackerY += 0x2000;
    }
    if (target->isShip != 0) {
        targetY += target->height;
    } else if (target->collisionType == 1) {
        targetY += 0x2000;
    }
    switch (attack->heightRule) {
        case 1:
            diff = attackerY - targetY;
            if (diff < 0) {
                diff = -diff;
            }
            if ((u32) diff >= ((((u32) attack->heightLimit << 14) >> 1) + 0x1000)) {
                return 0;
            }
            break;
        case 3:
            y      = target->cellY;
            x      = target->cellX;
            grid   = gBattle->terrainGrid;
            offset = *(u16 *) (grid + (y * 0x28 + x) * 2);
            if ((*(u32 *) (grid + offset) & 0x1000000) == 0) {
                level = GetHighPlace(x, y);
                if ((0x28 << *((s32 *) gBattle->terrainModel)) * level > targetY) {
                    return 0;
                }
            }
            break;
    }
    return 1;
}
