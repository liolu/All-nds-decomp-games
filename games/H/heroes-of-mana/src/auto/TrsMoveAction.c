/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void TrsEtcDataWork(void);
s32 checkConnect(void);
s32 EndGiveDataCheck(void);
void SetObjTrsDataOne(Unit *);
void SetObjTrsDataOne_forMove(Unit *);
void SetAnchorTrs(Unit *);
void TrsFlyArmWork(void);
void TrsSetWorkEtc(void);

void TrsMoveAction(void) {
    s32 i;
    Unit *p = gUnits;
    if (gBattle->isMultiplayer != 0 && checkConnect() == 1 && EndGiveDataCheck() == 1) {
        TrsEtcDataWork();
        for (i = 0; i < 0x42; i++, p++) {
            if (p->active == 0) {
                continue;
            }
            if (p->sendState != 0) {
                if ((u32) gBattle->trsOffset > 0x7ec) {
                    break;
                }
                SetObjTrsDataOne(p);
                p->sendState = 0;
            }
            if (p->sendMove != 0) {
                if ((u32) gBattle->trsOffset > 0x7f4) {
                    break;
                }
                SetObjTrsDataOne_forMove(p);
                p->sendMove = 0;
            }
            if (p->isShip != 0 && p->sendAnchor != 0) {
                p->sendAnchor = 0;
                SetAnchorTrs(p);
            }
        }
        TrsFlyArmWork();
        TrsSetWorkEtc();
    }
}
