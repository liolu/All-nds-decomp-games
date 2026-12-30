/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0;
    u32 unk_4_0 : 13;
    u32 timer : 2;
    u32 unk_4_15 : 17;
} AttackTiming;

typedef struct {
    u32 unk_0[2];
    u32 unk_8_0 : 8;
    u32 unk_8_8 : 15;
    u32 dead : 1;
    u32 unk_8_24 : 8;
} StatusFlags;

typedef struct {
    u32 active : 1;
    u32 unk_1 : 7;
    u32 dir : 3;
    u32 unk_11 : 3;
    u32 action : 8;
    u32 unk_22 : 1;
    u32 unk_0_23 : 1;
    u32 unk_24 : 7;
    u32 animOnce : 1;
    u8 pad4[0x1e];
    u16 attackSerial;
    u8 pad5[0x2e - 0x24];
    s16 actionTimer;
    u8 pad6[0x3a - 0x30];
    s8 targetNo;
    u8 pad7;
    s32 unk_3C;
    u8 pad8[0xd4 - 0x40];
    s16 unk_D4;
    s16 attackId;
    u8 pad9[0xe4 - 0xd8];
    AttackTiming *attackParam;
    StatusFlags *status;
} ActorUnit;

void changeAnimationObj(ActorUnit *, s32, u32);
void SetATTACK_RagTime(ActorUnit *);
void OutPutFlyArm(ActorUnit *);

void ActionWazaByLogic(ActorUnit *unit, s32 anim, s32 waza, s32 targetNo) {
    u32 hadUnk23;

    hadUnk23 = unit->unk_0_23;
    if (unit->active != 0 && unit->status != 0) {
        if (unit->status->dead == 0) {
            unit->action   = 2;
            unit->unk_0_23 = 0;
            changeAnimationObj(unit, anim, unit->dir);
            unit->unk_0_23    = hadUnk23;
            unit->animOnce    = 1;
            unit->unk_3C      = 0;
            unit->unk_D4      = 1;
            unit->attackId    = waza;
            unit->attackParam = (AttackTiming *) (((u8 *) gGameData->attackParams) + 8 + waza * 0x14);
            unit->actionTimer = unit->attackParam->timer;
            SetATTACK_RagTime(unit);
            if (targetNo >= 0) {
                unit->targetNo = targetNo;
            }
            gBattle->attackCounter += 1;
            unit->attackSerial = gBattle->attackCounter;
            OutPutFlyArm(unit);
        }
    }
}
