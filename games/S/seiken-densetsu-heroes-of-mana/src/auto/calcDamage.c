/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

/* one of the two results of an attack: [0] for the defender, [1] for the attacker */
typedef struct DamageResult {
    u32 type : 3;
    u32 hasStatus : 1;
    u32 damage : 14;
    u32 status : 8;
    u32 : 6;
} DamageResult;

enum {
    RESULT_NONE,
    RESULT_DAMAGE,
    RESULT_HEAL,
    RESULT_DAMAGE_ADVANTAGE,
    RESULT_STATUS_ONLY
};

extern u8 gElementAffinityTable[][8];

s32 GetRnd(void);
void MIi_CpuClear16(s32, void *, s32);

/* Fills result[] for one attack: power + attacker bonus, random 75-124%, condition effects, type affinity,
   active
 * attack/defense effects (bit n = effect n + 1), the attack's own effect, element modifiers, max 999. */
s32 calcDamage(UnitStatus *attacker, UnitStatus *defender, s32 attackNo, DamageResult *result, s32 attackerEffects,
               s32 defenderEffects) {
    AttackParamEntry *attack;
    s32 drainsHp;
    s32 halvesHp;
    AttackParamEntry *attackTable;
    s32 defenderId;
    s32 attackerId;
    UnitParamEntry *unitTable;
    s32 damage;
    s32 roll;
    s32 effectBit;
    s32 i;
    u32 value;
    s32 defenderCount;
    s32 j;
    s32 defenderShift;
    u32 defenderModifiers;
    u32 effect;
    s32 attackerCount;
    s32 k;
    s32 attackerShift;
    u32 attackerModifiers;

    drainsHp    = 0;
    attackTable = (AttackParamEntry *) ((u8 *) gGameData->attackParams + 8);
    unitTable   = (UnitParamEntry *) ((u8 *) gGameData->unitParams + 8);
    attackerId  = attacker->unitId;
    defenderId  = defender->unitId;
    attack      = &attackTable[attackNo];
    halvesHp    = drainsHp;
    MIi_CpuClear16(0, result, 8);
    damage       = attack->power + attacker->attackBonus;
    damage       = damage * (GetRnd() % 50 + 75) / 100;
    result->type = RESULT_DAMAGE;
    if (attack->targetSide == 2) {
        result->type = RESULT_STATUS_ONLY;
    }
    roll = GetRnd() % 100;
    switch (gGameData->conditions->entries[attacker->condition].effectClass) {
        case 8:
            if (!(defender->conditionGuards & 2) && unitTable[defenderId].type != 6 && roll <= 10) {
                result->hasStatus = 1;
                result->status    = 3;
            }
            damage += 5;
            break;
        case 9:
            if (!(defender->conditionGuards & 4) && unitTable[defenderId].type != 6 && roll <= 10) {
                result->hasStatus = 1;
                result->status    = 4;
            }
            damage += 5;
            break;
        case 10:
            if (!(defender->conditionGuards & 1) && unitTable[defenderId].type != 6 && roll <= 10) {
                result->hasStatus = 1;
                result->status    = 2;
            }
            damage += 5;
            break;
        case 11:
            if (!(defender->conditionGuards & 8) && unitTable[defenderId].type != 6 && roll <= 20) {
                result->hasStatus = 1;
                result->status    = 5;
            }
            damage += 5;
            break;
        case 12:
            if (!(defender->conditionGuards & 0x10) && unitTable[defenderId].type != 6 && roll <= 30) {
                result->hasStatus = 1;
                result->status    = 6;
            }
            damage += 5;
            break;
        case 13:
            damage = defender->hp / 2;
            break;
        case 14:
            if (roll <= 20) {
                value = unitTable[defenderId].type;
                if ((value == 6 && unitTable[attackerId].type == 6) || value != 6) {
                    drainsHp = 1;
                }
            }
            damage += 5;
            break;
        case 15:
            if (!(defender->conditionGuards & 0x40) && unitTable[defenderId].type != 6 && roll <= 10) {
                result->hasStatus = 1;
                result->status    = 8;
            }
            damage += 5;
            break;
        case 16:
            if (!(defender->conditionGuards & 0x80) && unitTable[defenderId].type != 6 && roll <= 10) {
                result->hasStatus = 1;
                result->status    = 9;
            }
            damage += 5;
            break;
    }
    value = gElementAffinityTable[unitTable[defenderId].type][unitTable[attackerId].type];
    switch (value) {
        case 1:
            damage *= 2;
            result->type = RESULT_DAMAGE_ADVANTAGE;
            break;
        case 2:
            damage >>= 1;
            break;
    }
    for (i = effectBit = 1; i <= 15; i++, effectBit <<= 1) {
        if (attackerEffects & effectBit) {
            switch (i) {
                case 1:
                    damage = damage * 120 / 100;
                    break;
                case 3:
                    damage = damage * 150 / 100;
                    break;
                case 6:
                    if (unitTable[attackerId].type == 2) {
                        damage = damage * 130 / 100;
                    }
                    break;
                case 13:
                    if (unitTable[attackerId].type == 2) {
                        damage = damage * 150 / 100;
                    }
                    break;
                case 7:
                    if (unitTable[attackerId].type == 1) {
                        damage = damage * 130 / 100;
                    }
                    break;
                case 12:
                    if (unitTable[attackerId].type == 1) {
                        damage = damage * 150 / 100;
                    }
                    break;
                case 10:
                    if (unitTable[attackerId].type == 3) {
                        damage = damage * 130 / 100;
                    }
                    break;
                case 15:
                    if (unitTable[attackerId].type == 3) {
                        damage = damage * 150 / 100;
                    }
                    break;
                case 11:
                    if (unitTable[attackerId].type == 4) {
                        damage = damage * 130 / 100;
                    }
                    break;
                case 14:
                    if (unitTable[attackerId].type == 4) {
                        damage = damage * 150 / 100;
                    }
                    break;
            }
        }
        if (defenderEffects & effectBit) {
            switch (i) {
                case 1:
                    damage = damage * 80 / 100;
                    break;
                case 8:
                    damage = damage * 70 / 100;
                    break;
            }
        }
    }
    if (gGameData->conditions->entries[defender->condition].effectClass == 2) {
        if (GetRnd() % 100 < 50) {
            result->hasStatus = 1;
            result->status    = 0;
        }
    }
    if ((u32) (GetRnd() % 100) < attack->rate) {
        switch (attack->effectType) {
            case 18:
                if (unitTable[defenderId].type != 6) {
                    halvesHp = 1;
                    damage   = (defender->hp + 1) / 2;
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 19:
            case 20:
            case 23:
                if (unitTable[defenderId].type != 6) {
                    effect = attack->effectType;
                    if (effect >= 2 && effect <= 12 && (defender->conditionGuards & (1 << (effect - 2)))) {
                        break;
                    }
                    result->hasStatus = 1;
                    result->status    = attack->effectType;
                }
                break;
            case 10:
                result[1].type   = RESULT_DAMAGE;
                result[1].damage = attacker->hp;
                break;
            case 21:
                damage *= 3;
                result->type      = RESULT_HEAL;
                result->hasStatus = 0;
                drainsHp          = 0;
                break;
            case 22:
                if (unitTable[defenderId].type != 6) {
                    result->hasStatus = 1;
                    result->status    = 0;
                    result->type      = RESULT_STATUS_ONLY;
                }
                break;
            case 24:
                value = unitTable[defenderId].type;
                if ((value == 6 && unitTable[attackerId].type == 6) || value != 6) {
                    drainsHp = 1;
                }
                break;
        }
    }
    if (result->type != RESULT_HEAL && result->type != RESULT_STATUS_ONLY && halvesHp != 1) {
        value = unitTable[attackerId].type;
        if (value != 0 && value <= 4) {
            defenderShift     = (value - 1) * 4;
            defenderModifiers = defender->elementModifiers;
            defenderCount     = (defenderModifiers >> defenderShift) & 3;
            for (j = 0; j < defenderCount; j++) {
                damage <<= 1;
            }
            defenderCount = (defenderModifiers >> (defenderShift + 2)) & 3;
            for (j = 0; j < defenderCount; j++) {
                damage >>= 2;
            }
        }
        value = unitTable[defenderId].type;
        if (value != 0 && value <= 4) {
            attackerShift     = (value - 1) * 4;
            attackerModifiers = attacker->elementModifiers;
            attackerCount     = (attackerModifiers >> (attackerShift + 18)) & 3;
            for (k = 0; k < attackerCount; k++) {
                damage <<= 1;
            }
            attackerCount = (attackerModifiers >> (attackerShift + 16)) & 3;
            for (k = 0; k < attackerCount; k++) {
                damage >>= 1;
            }
        }
    }
    if (damage <= 0) {
        damage = 0;
    } else if (damage > 999) {
        damage = 999;
    }
    if (attack->fix) {
        if (defender->condition == 3) {
            damage = 0;
        }
    }
    result->damage = damage;
    if (drainsHp == 1) {
        result[1].type   = RESULT_HEAL;
        result[1].damage = damage;
    }
    if (attacker == defender) {
        if (attack->effectType == 10) {
            result->type = RESULT_NONE;
        }
    }
    return 1;
}
