/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    u32 unk_0;
    u32 : 13;
    u32 deliveryKind : 2;
    u32 : 17;
    u32 : 8;
    u32 armNo : 10;
    u32 : 14;
    u32 motionType : 8;
} AttackEntry;

void WazaRingSound(s32);
void SetYUMIwork(Unit *, Unit *, s32);
void SetBOWGUNwork(Unit *, Unit *, s32);
void SetSLASHwork(Unit *, Unit *, s32);
void SetAroundwork(Unit *, Unit *, s32);
void Set3DireWazawork(Unit *, Unit *, s32);
void SetKAKUTOUwork(Unit *, Unit *, s32);
void SetBOMBwork(Unit *, Unit *, s32);
void SetAikyoWaza(Unit *, s32);

void OutPutFlyArm(Unit *unit) {
    AttackEntry *attack;
    WazaRingSound(unit->attackId);
    attack = (AttackEntry *) unit->attackParam;
    if (attack->deliveryKind == 1) {
        switch (attack->motionType) {
            case 0:
                SetYUMIwork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
            case 1:
                SetBOWGUNwork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
            case 2:
            case 3:
                SetSLASHwork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
            case 4:
                SetAroundwork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
            case 5:
                Set3DireWazawork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
            case 6:
                SetKAKUTOUwork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
            case 7:
                SetBOMBwork(unit, &gUnits[unit->targetNo], attack->armNo);
                break;
        }
    } else if (attack->deliveryKind == 2) {
        SetAikyoWaza(unit, unit->attackId);
    }
}
