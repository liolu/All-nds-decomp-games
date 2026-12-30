/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s32 attackerNo;
    s16 targetNo;
    u16 attackNo;
    s32 unk_8;
} AttackHit;

s32 GetTaisouFlag(Unit *attacker, s32 attackNo);
s32 CheckAttackTarget(Unit *attacker, s32 antiAir, s32 flag);
void SetDamagePutWithID(AttackHit *hit, s32 serial);

static inline s32 Abs(s32 a) {
    if (a < 0) {
        a = -a;
    }
    return a;
}

void SetDamageAiteInGrid(s32 attackerNo, int attackNo, int x, int height, int z, s32 serial) {
    s32 hitSerial;

    Unit *target;
    u32 antiAir;
    int i;
    int heightDiff;
    s32 flag;
    s32 targetZ;
    s32 range;
    int k;
    int targetHeight;
    Unit *attacker;
    AttackHit hit;
    s32 distZ;

    attacker = &gUnits[attackerNo];
    target   = gUnits;
    flag     = 0;
    if (!attacker->active) {
        return;
    }
    antiAir = GetTaisouFlag(attacker, attackNo);
    if (target->param != NULL && target->param->type == 7) {
        flag = 1;
    }
    targetZ        = z;
    hit.attackerNo = attackerNo;
    hit.attackNo   = attackNo;
    range          = ((s32) (gGameData->attackParams[attackNo].range << 14) / 2) + 0x1000;
    for (i = 0; i < 0x42; i++, target++) {
        if (target->active && target->status != NULL && !target->status->dead &&
            CheckAttackTarget(target, antiAir, flag) == 1) {
            if (Abs(target->posX - x) >= 0x1555) {
                continue;
            }
            distZ = target->posZ;
            distZ -= targetZ;
            if (distZ < 0) {
                distZ = -distZ;
            }
            if (distZ >= 0x1555) {
                continue;
            }
            targetHeight = target->posY;
            if (target->isShip) {
                targetHeight += target->height;
            } else if (target->collisionType == 1) {
                targetHeight += 0x2000;
            }
            heightDiff = targetHeight - height;
            if (heightDiff < 0) {
                heightDiff = -heightDiff;
            }
            if (heightDiff >= range) {
                continue;
            }
            for (k = 0; k < 4; k++) {
                hitSerial = target->hitSerials[k];
                if (hitSerial == attacker->attackSerial) {
                    break;
                }
            }
            if (k == 4) {
                hit.targetNo = i;
                SetDamagePutWithID(&hit, serial);
            }
        }
    }
}
