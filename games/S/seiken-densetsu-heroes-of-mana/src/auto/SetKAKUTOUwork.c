/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct TrsFlyArm {
    u32 type : 5;
    u32 armNo : 9;
    u32 attackerNo : 6;
    u32 targetNo : 6;
    u32 unk_0_26 : 6;
    u32 attackId : 9;
    u32 unk_4 : 23;
    s16 x;
    s16 y;
    s16 z;
    s16 targetX;
    s16 targetY;
} TrsFlyArm;

typedef struct AttackArmPoint {
    u32 : 16;
    u32 pointNo : 8;
    u32 : 8;
} AttackArmPoint;

typedef struct Vec32i {
    s32 x, y, z;
} Vec32i;

s32 GetArmOutByUnitType(Unit *, Vec32i *);
void GetArmOutInPos(Unit *, u32, Vec32i *);
void SetKAKUTOUworkBoth(TrsFlyArm *);
void SetTrsFlyArm(TrsFlyArm *);

void SetKAKUTOUwork(Unit *attacker, Unit *target, u32 armNo) {
    TrsFlyArm trs;
    Vec32i position;
    trs.type       = 1;
    trs.armNo      = armNo;
    trs.attackId   = attacker->attackId;
    trs.attackerNo = attacker->unitNo;
    trs.targetNo   = target->unitNo;
    if (GetArmOutByUnitType(attacker, &position) == 1) {
        trs.x = position.x;
        trs.y = position.y;
        trs.z = position.z;
    } else {
        GetArmOutInPos(attacker, ((AttackArmPoint *) (((u8 *) gGameData->attackParams) + trs.attackId * 0x14 + 0x14))->pointNo,
                       &position);
        trs.x = position.x;
        trs.y = position.y;
        trs.z = position.z;
    }
    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
        SetTrsFlyArm(&trs);
    }
    SetKAKUTOUworkBoth(&trs);
}
