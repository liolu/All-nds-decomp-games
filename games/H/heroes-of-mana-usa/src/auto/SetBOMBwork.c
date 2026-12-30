/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 5;
    u32 armNo : 9;
    u32 attackerNo : 6;
    u32 targetNo : 6;
    u32 pad : 6;
    u32 attackId : 9;
    u32 unk_4 : 23;
    s16 position[3];
    s16 targetPosition[3];
} TrsFlyArm;

typedef struct {
    u32 pad0 : 19;
    u32 aimKind : 3;
    u32 pad1 : 10;
    u32 w4;
    u32 w8;
    u32 unk_4 : 16;
    u32 pointNo : 8;
    u32 targetPointNo : 8;
    u32 w10;
} AttackAim;

extern s8 gDirDzTable[];
extern s8 gDirDxTable[];

s32 GetArmOutByUnitType(void *unit, s32 *out);
void GetArmOutInPos(void *unit, u32 idx, s32 *out);
s32 GetHighPlace(s32 a, s32 b);
void SetTrsFlyArm(TrsFlyArm *trs);
void SetYUMIworkBoth(TrsFlyArm *trs);
void AreaAZtoObjAZ(s32 *a, s32 *b);

void SetBOMBwork(Unit *unit, Unit *target, u32 armNo) {
    TrsFlyArm trs;
    s32 cellX;
    s32 outPos[3];
    s32 cellY;
    s32 height;
    AttackAim *aim;

    aim            = (AttackAim *) ((u8 *) gGameData->attackParams + 8 + unit->attackId * 0x14);
    trs.type       = 1;
    trs.armNo      = armNo;
    trs.attackId   = unit->attackId;
    trs.attackerNo = unit->unitNo;
    trs.targetNo   = target->unitNo;
    if (GetArmOutByUnitType(unit, outPos) == 1) {
        trs.position[0] = outPos[0];
        trs.position[1] = outPos[1];
        trs.position[2] = outPos[2];
    } else {
        GetArmOutInPos(unit, aim->pointNo, outPos);
        trs.position[0] = outPos[0];
        trs.position[1] = outPos[1];
        trs.position[2] = outPos[2];
    }
    if (aim->aimKind == 1) {
        GetArmOutInPos(target, aim->targetPointNo, outPos);
    } else {
        cellX = unit->cellX + gDirDxTable[unit->dir] * 4;
        cellY = unit->cellY + gDirDzTable[unit->dir] * 4;
        if (cellX < 0) {
            cellX = 0;
        }
        if (cellY < 0) {
            cellY = 0;
        }
        if (cellX >= 0x28) {
            cellX = 0x27;
        }
        if (cellY >= 0x28) {
            cellY = 0x27;
        }
        height = (0x28 << *(s32 *) gBattle->terrainModel) * GetHighPlace(cellX, cellY);
        AreaAZtoObjAZ(&cellX, &cellY);
        outPos[0] = cellX >> 4;
        outPos[1] = height >> 4;
        outPos[2] = cellY >> 4;
    }
    trs.targetPosition[0] = outPos[0];
    trs.targetPosition[1] = outPos[1];
    trs.targetPosition[2] = outPos[2];
    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
        SetTrsFlyArm(&trs);
    }
    SetYUMIworkBoth(&trs);
}
