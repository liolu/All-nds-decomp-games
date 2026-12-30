/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct TrsDamageGet {
    u32 type : 5;
    u32 unitNo : 8;
    u32 severity : 8;
    u32 : 11;
} TrsDamageGet;

void SetTrsDataForEtc(TrsDamageGet *, u32);
void RagTimeSetToX(Unit *, s32);
s32 CheckDamageGet(Unit *);

void OneAooGetDamage(Unit *unit, u32 severity) {
    u32 sendState;

    if (gBattle->isMultiplayer != 0 && gBattle->isChild == 0) {
        TrsDamageGet trs;

        trs.type     = 6;
        trs.unitNo   = unit->unitNo;
        trs.severity = severity;
        SetTrsDataForEtc(&trs, 4);
    }
    if (severity != 3) {
        RagTimeSetToX(unit, 0);
    }
    if (gBattle->eventRunning) {
        unit->flashFrames = 3;
    } else if (unit->isShip) {
        unit->flashFrames = 3;
    } else {
        switch (unit->action) {
            case 0:
            case 5:
            case 6:
                unit->unk_C_8 = severity;
                sendState     = unit->sendState;
                CheckDamageGet(unit);
                unit->sendState = sendState;
                return;
        }
        unit->flashFrames = 3;
    }
}
