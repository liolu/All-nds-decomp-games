/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 3;
    u32 hasStatus : 1;
    u32 damage : 14;
    u32 status : 8;
    u32 unk_0_26 : 6;
} DamageResult;

typedef struct {
    u32 type : 5;
    u32 status : 5;
    u32 unitNo : 7;
    u32 unk_0_17 : 15;
} TrsStatusSet;

typedef struct {
    u32 attackerNo;
    u16 targetNo;
    u16 attackNo;
} AttackHit;

s32 checkHookStatus(s32);
Unit *GetShipAooSt(s32);
void MIi_CpuCopy16(void *, void *, s32);
s32 CanChangeAction(Unit *);
void SetUD_ST_paras(void *, s32);
void ChgPalletToDarkByHP(Unit *);
void objSetDistance(Unit *, s32, s32);
s32 calcHitRate(UnitStatus *, UnitStatus *, s32);
s32 GetRnd(void);
void calcDamage(UnitStatus *, UnitStatus *, s32, DamageResult *, s32, s32);
void SetDamageForDamageSense(Unit *);
void SetHitMarkForDamageSense(Unit *, s32);
void Logic_separateForBtl(Unit *, s32);
void PutOneHITmark(Unit *, s32, s32);
void OneAooGetDamage(Unit *, s32);
void PutOneDamageHpRecover(Unit *, s32, s32, s32);
void GetShipDamageWhenInShip(s32);
void Obj2DeadStatus(Unit *, u32);
void DelCheckWindowByGunUnit(s32);
void SetUnitStatus(Unit *, s32);
void SetTrsDataForEtc(TrsStatusSet *, s32);
void Ring_SoundEffect(s32);

void SetDamagePutWithID(AttackHit *hit, s32 serial) {
    Unit *units[2];
    DamageResult results[2];
    TrsStatusSet trs;
    UnitStatus *status;
    s32 i;
    Unit *ship;
    DamageResult *result;
    Unit *attacker;
    Unit *target;
    s32 hookNo;
    s32 j;
    u32 nation;
    s32 hpBefore;
    s32 hpAfter;
    s32 hp;
    s32 hitRate;
    s32 element;
    s32 hitMarkNo;

    units[0] = &gUnits[hit->targetNo];
    units[1] = &gUnits[hit->attackerNo];
    if (units[0]->nation == 4) {
        hookNo = checkHookStatus(units[0]->unitNo);
        if (hookNo == -1) {
            return;
        }
        units[0] = GetShipAooSt(hookNo);
        if (units[0] == NULL) {
            return;
        }
        if (units[0]->anchorState != 2) {
            return;
        }
        hit->targetNo = units[0]->unitNo;
        if (units[0]->status->dead) {
            return;
        }
    }
    if (gBattle->isMultiplayer && gBattle->isChild) {
        return;
    }
    if (units[0]->status == NULL || (attacker = units[1])->status == NULL) {
        return;
    }
    if (!units[0]->active) {
        return;
    }
    if (units[0]->status->dead) {
        return;
    }
    for (j = 0; j < 4; j++) {
        if (serial == units[0]->hitSerials[j]) {
            return;
        }
    }
    MIi_CpuCopy16(&units[0]->hitSerials[1], &units[0]->hitSerials[0], 6);
    units[0]->hitSerials[3] = serial;
    if (CanChangeAction(units[0]) == 0) {
        return;
    }
    nation = units[0]->nation;
    if (nation > 4) {
        if (nation == 7) {
            return;
        }
        if (attacker->status->carriedResource == 0) {
            status   = units[0]->status;
            hp       = status->hp;
            hpBefore = hp * 100 / status->maxHp;
            if (hp == 0) {
                return;
            }
            status->hp--;
            if (gBattle->isMultiplayer && !gBattle->isChild) {
                SetUD_ST_paras(&units[0]->status->hp, 2);
            }
            hp      = units[0]->status->hp;
            hpAfter = hp * 100 / units[0]->status->maxHp;
            if ((hpAfter == 0 && hpBefore != 0) || hp == 0 || (hpAfter <= 30 && hpBefore > 30) ||
                (hpAfter <= 70 && hpBefore > 70)) {
                ChgPalletToDarkByHP(units[0]);
            }
            if (units[0]->nation == 5) {
                attacker->status->carriedResource = 1;
            } else if (units[0]->nation == 6) {
                attacker->status->carriedResource = 2;
            }
            if (gBattle->isMultiplayer && !gBattle->isChild) {
                SetUD_ST_paras((u8 *) attacker->status + 4, 4);
            }
        }
        ship = GetShipAooSt(attacker->nation);
        if (ship == NULL) {
            return;
        }
        if (ship->anchorState != 2) {
            return;
        }
        objSetDistance(attacker, ship->hookX, ship->hookY);
        return;
    }
    hitRate = calcHitRate(attacker->status, units[0]->status, hit->attackNo);
    if (GetRnd() % 100 < hitRate) {
        calcDamage(attacker->status, units[0]->status, hit->attackNo, results, attacker->effectFlags, units[0]->effectFlags);
        if ((results[0].type == 1 || results[0].type == 3) && attacker->param != NULL) {
            element = attacker->param->type;
            switch (units[0]->status->damageImmunity) {
                case 1:
                    SetDamageForDamageSense(units[0]);
                    SetHitMarkForDamageSense(units[0], gGameData->attackParams[hit->attackNo].hitMark);
                    Logic_separateForBtl(units[0], attacker->unitNo);
                    return;
                case 2:
                    if (element == 1) {
                        break;
                    }
                    SetDamageForDamageSense(units[0]);
                    SetHitMarkForDamageSense(units[0], gGameData->attackParams[hit->attackNo].hitMark);
                    Logic_separateForBtl(units[0], attacker->unitNo);
                    return;
                case 3:
                    if (element == 2) {
                        break;
                    }
                    SetDamageForDamageSense(units[0]);
                    SetHitMarkForDamageSense(units[0], gGameData->attackParams[hit->attackNo].hitMark);
                    Logic_separateForBtl(units[0], attacker->unitNo);
                    return;
                case 4:
                    if (element == 3) {
                        break;
                    }
                    SetDamageForDamageSense(units[0]);
                    SetHitMarkForDamageSense(units[0], gGameData->attackParams[hit->attackNo].hitMark);
                    Logic_separateForBtl(units[0], attacker->unitNo);
                    return;
                case 5:
                    if (element == 4) {
                        break;
                    }
                    SetDamageForDamageSense(units[0]);
                    SetHitMarkForDamageSense(units[0], gGameData->attackParams[hit->attackNo].hitMark);
                    Logic_separateForBtl(units[0], attacker->unitNo);
                    return;
                case 6:
                    if (attacker->status->unitId == 0x3c) {
                        break;
                    }
                    SetDamageForDamageSense(units[0]);
                    SetHitMarkForDamageSense(units[0], gGameData->attackParams[hit->attackNo].hitMark);
                    Logic_separateForBtl(units[0], attacker->unitNo);
                    return;
                case 0:
                default:
                    break;
            }
        }
        result = results;
        for (i = 0; i < 2; result++, i++) {
            if (result->type == 0) {
                continue;
            }
            target = units[i];
            status = target->status;
            if (status->dead) {
                continue;
            }
            switch (result->type) {
                case 1:
                case 3:
                    if (i == 0 && status->damageImmunity != 7) {
                        Logic_separateForBtl(target, attacker->unitNo);
                    }
                    hitMarkNo = gGameData->attackParams[hit->attackNo].hitMark;
                    if (hitMarkNo != 0) {
                        if (target->isShip && hitMarkNo == 1) {
                            if (result->damage != 0) {
                                PutOneHITmark(target, 0x12, 0);
                            } else {
                                PutOneHITmark(target, 0x12, 1);
                            }
                        } else if (result->type == 3) {
                            if (result->damage != 0) {
                                PutOneHITmark(target, (hitMarkNo - 1) * 2 + 1, 0);
                            } else {
                                PutOneHITmark(target, (hitMarkNo - 1) * 2 + 1, 1);
                            }
                        } else {
                            if (result->damage != 0) {
                                PutOneHITmark(target, (hitMarkNo - 1) * 2, 0);
                            } else {
                                PutOneHITmark(target, (hitMarkNo - 1) * 2, 1);
                            }
                        }
                    }
                    if (result->damage != 0) {
                        if (target->isShip && (gGameData->nations[target->nation].skillFlags & 0x40)) {
                            result->damage = result->damage * 50 / 100;
                        }
                        OneAooGetDamage(target, 1);
                        status = target->status;
                        if ((s32) (status->hp - result->damage) < 0) {
                            status->hp = 0;
                        } else {
                            status->hp = status->hp - result->damage;
                        }
                        if (result->type == 1) {
                            PutOneDamageHpRecover(target, result->damage, 0, 0);
                        } else {
                            PutOneDamageHpRecover(target, result->damage, 0, 1);
                        }
                        if (target->isMine && target->isShip) {
                            gGameData->result->damageTotal = result->damage + gGameData->result->damageTotal;
                            if (gGameData->result->damageTotal > 9999) {
                                gGameData->result->damageTotal = 9999;
                            }
                            GetShipDamageWhenInShip(target->nation);
                        }
                    } else {
                        OneAooGetDamage(attacker, 3);
                        PutOneDamageHpRecover(target, result->damage, 0, 0);
                    }
                    break;
                case 2:
                    hp = status->hp + result->damage;
                    if (hp > status->maxHp) {
                        hp = status->maxHp;
                    }
                    status->hp = hp;
                    PutOneDamageHpRecover(target, result->damage, 1, 0);
                    PutOneHITmark(target, 0x13, 0);
                    break;
                case 4:
                    PutOneHITmark(target, 0x13, 0);
                    break;
            }
            if (target->status->hp == 0) {
                Obj2DeadStatus(target, hit->attackerNo);
                DelCheckWindowByGunUnit(target->unitNo);
            } else if (result->hasStatus) {
                SetUnitStatus(target, result->status);
                if (!target->status->dead && !target->isShip && gBattle->isMultiplayer && !gBattle->isChild) {
                    trs.type   = 3;
                    trs.unitNo = target->unitNo;
                    trs.status = result->status;
                    SetTrsDataForEtc(&trs, 4);
                }
            }
        }
    } else {
        PutOneDamageHpRecover(units[0], -1, 0, 0);
        Ring_SoundEffect(0x23b);
    }
}
