/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 : 19;
    u32 kind : 3;
    u32 : 10;
    u8 unk_4[8];
    u32 : 16;
    u32 pointNo : 8;
    u32 targetPointNo : 8;
    u8 unk_10[4];
} AttackArmPoint;

typedef struct Vec32i {
    s32 x, y, z;
} Vec32i;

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
    s16 targetZ;
} TrsFlyArm;

extern s32 GetArmOutByUnitType(Unit *, Vec32i *);
extern void GetArmOutInPos(Unit *, u32, Vec32i *);
extern void GetDisPosByDire(Unit *, AttackArmPoint *, Vec32i *);
extern void SetTrsFlyArm(TrsFlyArm *);
extern void SetYUMIworkBoth(TrsFlyArm *);

void SetYUMIwork(Unit *attacker, Unit *target, s32 armNo) {
    TrsFlyArm trs;
    Vec32i position;
    AttackArmPoint *attack;

    attack         = (AttackArmPoint *) (((u8 *) gGameData->attackParams) + 8 + attacker->attackId * 0x14);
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
        GetArmOutInPos(attacker, attack->pointNo, &position);
        trs.x = position.x;
        trs.y = position.y;
        trs.z = position.z;
    }
    if (attack->kind == 1) {
        GetArmOutInPos(target, attack->targetPointNo, &position);
    } else {
        GetDisPosByDire(attacker, attack, &position);
        position.y = target->posY >> 4;
    }
    trs.targetX = position.x;
    trs.targetY = position.y;
    trs.targetZ = position.z;
    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
        SetTrsFlyArm(&trs);
    }
    SetYUMIworkBoth(&trs);
}
