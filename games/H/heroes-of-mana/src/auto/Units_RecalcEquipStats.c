/* compiler: 2.0/sp1p5 */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0 : 3;
    u32 bonusKind : 3;
    u32 bonusValue : 12;
    u32 penaltyKind : 3;
    u32 penaltyValue : 11;
    u16 mask;
    u16 effectBits;
} ItemEffect;

typedef struct {
    u32 unk_0 : 2;
    u32 unitId : 9;
    u32 unk_1 : 21;
    u32 nation : 4;
    u32 unk_4 : 15;
    u32 bonus3Negative : 1;
    u32 bonus3 : 6;
    u32 attackUpgrades : 4;
    u32 unk_30 : 2;
    u8 unk_08[4];
    u8 items[3];
    u8 attackBonus;
    u16 hp;
    u16 maxHp;
    u16 attackId;
    u8 unk_16[0x18];
    u16 effectMask;
    u32 effectLevels;
} EquipStatus;

typedef struct {
    u8 unk_00[0x10];
    u32 nextAttackNo : 9;
    u32 unk_10 : 23;
} AttackNode;

void Units_RecalcEquipStats(EquipStatus *unit, s32 refillHp) {
    s32 i;
    s32 j;
    s32 hpBonus;
    s32 attackBonus;
    s32 upgrades;
    u32 mask;
    u32 levels;
    u32 itemNo;
    u32 attackNo;
    u32 steps;
    GameData *data;
    ItemEffect *item;
    UnitParam *param;
    s32 shift;
    u32 effectBits;
    s32 bonus3;

    if (unit->nation >= 4) {
        return;
    }
    upgrades    = 0;
    bonus3      = 0;
    attackBonus = 0;
    hpBonus     = 0;
    mask        = 0;
    levels      = 0;
    data        = gGameData;
    for (i = 0; i < 3; i++) {
        itemNo = unit->items[i];
        if (itemNo != 0) {
            item = (ItemEffect *) ((u8 *) data->items + 8) + itemNo;
            switch (item->bonusKind) {
                case 0:
                    break;
                case 1:
                    hpBonus += item->bonusValue;
                    break;
                case 2:
                    attackBonus += item->bonusValue;
                    break;
                case 3:
                    bonus3 -= item->bonusValue;
                    break;
                case 4:
                    upgrades += item->bonusValue;
                    break;
            }
            switch (item->penaltyKind) {
                case 1:
                    hpBonus -= item->penaltyValue;
                    break;
                case 2:
                    attackBonus -= item->penaltyValue;
                    break;
                case 3:
                    bonus3 += item->penaltyValue;
                    break;
            }
            mask |= item->mask;
            effectBits = item->effectBits;
            for (j = 0, shift = 0; j < 16; shift += 2, j++) {
                if (effectBits & (1 << j)) {
                    levels += 1 << shift;
                }
            }
        }
    }
    if (bonus3 < 0) {
        unit->bonus3Negative = 1;
    } else {
        unit->bonus3Negative = 0;
    }
    if (bonus3 < 0) {
        bonus3 = -bonus3;
    }
    unit->bonus3         = bonus3;
    unit->attackUpgrades = upgrades;
    unit->attackBonus    = attackBonus;
    unit->effectMask     = mask;
    unit->effectLevels   = levels;
    param                = &gGameData->unitParams[unit->unitId];
    unit->maxHp          = hpBonus + param->maxHp;
    if (refillHp != 0) {
        unit->hp = unit->maxHp;
    }
    if (gGameData->unitParams[unit->unitId].type == 5) {
        attackNo = gGameData->unitParams[unit->unitId].attackIds;
        steps    = unit->attackUpgrades;
        if (steps != 0) {
            AttackNode *attacks = (AttackNode *) ((u8 *) gGameData->attackParams + 8);
            do {
                itemNo = attacks[attackNo].nextAttackNo;
                if (itemNo == 0) {
                    break;
                }
                attackNo = itemNo;
            } while (--steps != 0);
        }
        unit->attackId = attackNo;
    }
}
