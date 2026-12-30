/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 type : 5;
    u32 armNo : 9;
    u32 attackerNo : 6;
    u32 targetNo : 6;
    u32 unk_0_26 : 6;
    u32 attackId : 9;
    u32 unk_4 : 23;
    s16 position[3];
    s16 targetPosition[3];
} TrsFlyArm;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec32i;

typedef struct {
    u32 pad0 : 19;
    u32 aimKind : 3;
    u32 pad1 : 10;
    u8 pad2[8];
    u32 m0 : 16;
    u32 pointNo : 8;
    u32 targetPointNo : 8;
    u8 pad3[4];
} AttackAim;

extern s32 GetArmOutByUnitType(Unit *, Vec32i *);
extern void GetArmOutInPos(Unit *, u32, Vec32i *);
extern void GetDisPosByDire(Unit *, AttackAim *, Vec32i *);
extern void SetTrsFlyArm(TrsFlyArm *);
extern void SetBOWGUNworkBoth(TrsFlyArm *);

void SetBOWGUNwork(Unit *attacker, Unit *target, s32 armNo) {
    TrsFlyArm trs;
    Vec32i position;
    AttackAim *aim;

    aim            = (AttackAim *) (((u8 *) gGameData->attackParams) + 8 + attacker->attackId * 0x14);
    trs.type       = 1;
    trs.armNo      = armNo;
    trs.attackId   = attacker->attackId;
    trs.attackerNo = attacker->unitNo;
    trs.targetNo   = target->unitNo;
    if (GetArmOutByUnitType(attacker, &position) == 1) {
        trs.position[0] = position.x;
        trs.position[1] = position.y;
        trs.position[2] = position.z;
    } else {
        GetArmOutInPos(attacker, aim->pointNo, &position);
        trs.position[0] = position.x;
        trs.position[1] = position.y;
        trs.position[2] = position.z;
    }
    if (aim->aimKind == 1) {
        GetArmOutInPos(target, aim->targetPointNo, &position);
    } else {
        GetDisPosByDire(attacker, aim, &position);
        position.y = target->posY >> 4;
    }
    trs.targetPosition[0] = position.x;
    trs.targetPosition[1] = position.y;
    trs.targetPosition[2] = position.z;
    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
        SetTrsFlyArm(&trs);
    }
    SetBOWGUNworkBoth(&trs);
}
