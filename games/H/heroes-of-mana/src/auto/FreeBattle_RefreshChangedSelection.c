#include "m2c.h"
#include "ov120_state.h"

void FreeBattle_EnterScreenMode(void);
extern s16 sFreeBattleDetail;

void FreeBattle_RefreshChangedSelection(void) {
    if (sFreeBattleMapSelect.pressedButton == 0x23 && sFreeBattleMapSelect.unk_4_16 == 0x23) {
        if (sFreeBattleMapSelect.unk_4_27 == 0) {
            return;
        }
        if (sFreeBattleDetail == sFreeBattleMapSelect.selectedRecord) {
            return;
        }
        sFreeBattleWork.mode = 2;
        sFreeBattleDetail    = sFreeBattleMapSelect.selectedRecord;
        FreeBattle_EnterScreenMode();
        sFreeBattleMapSelect.unk_4_27 = 0;
    }
}
