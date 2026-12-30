/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetArmOutByUnitType(void *, s32 *);
void GetArmOutInPos(void *, u32, s32 *);
void Set3DireWazaworkBoth(void *);
void SetTrsFlyArm(void *);

typedef struct {
    u32 type : 5;
    u32 armNo : 9;
    u32 attackerNo : 6;
    u32 targetNo : 6;
    u32 pad : 6;
    u32 attackId : 9;
    u32 unk_4 : 23;
    s16 x;
    s16 y;
    s16 z;
    s16 targetX;
    s16 targetY;
    s16 targetZ;
} TrsFlyArm;

typedef struct {
    u32 pad : 16;
    u32 pointNo : 8;
    u32 pad2 : 8;
} AttackArmPoint;
extern s32 gDirShotOffsetZTable[];
extern s32 gDirShotOffsetXTable[];

void Set3DireWazawork(Unit *attacker, Unit *target, s32 armNo) {
    TrsFlyArm trs;
    s32 position[3];
    trs.type       = 1;
    trs.armNo      = armNo;
    trs.attackId   = attacker->attackId;
    trs.attackerNo = attacker->unitNo;
    trs.targetNo   = target->unitNo;
    if (GetArmOutByUnitType(attacker, position) == 1) {
        trs.x = position[0];
        trs.y = position[1];
        trs.z = position[2];
    } else {
        GetArmOutInPos(attacker, ((AttackArmPoint *) ((u8 *) &gGameData->attackParams[trs.attackId] + 0x14))->pointNo,
                       position);
        trs.x = position[0];
        trs.y = position[1];
        trs.z = position[2];
    }
    trs.targetX = position[0] + (gDirShotOffsetXTable[attacker->dir] >> 4);
    trs.targetY = position[1];
    trs.targetZ = position[2] + (gDirShotOffsetZTable[attacker->dir] >> 4);
    if (gBattle->isMultiplayer && !gBattle->isChild) {
        SetTrsFlyArm(&trs);
    }
    Set3DireWazaworkBoth(&trs);
}
