#include "m2c.h"
#include "ov120_state.h"

s32 FreeBattle_IsRecordUsed(s16);
s32 FreeBattle_DrawEmptySubScreen();
s32 FreeBattle_DrawMapListScreen();
s32 FreeBattle_DrawRecordListScreen();
s32 FreeBattle_DrawRecordDetailScreen();
s32 FreeBattle_DrawModeChoiceScreen();
s32 FreeBattle_DrawConfirmScreen();
extern s16 sFreeBattleDetail;

void FreeBattle_DrawSubScreenByMode(void) {
    u16 mode;

    mode = (u16) sFreeBattleWork.modeWord;
    switch ((u32) mode) {                        /* irregular */
        case 0x1:
            FreeBattle_DrawEmptySubScreen();
            return;
        case 0x2:
            if (FreeBattle_IsRecordUsed(sFreeBattleDetail) != 0) {
                FreeBattle_DrawRecordDetailScreen();
                return;
            }
            FreeBattle_DrawEmptySubScreen();
            return;
        case 0x8:
            FreeBattle_DrawRecordDetailScreen();
            return;
        case 0x4:
            if (FreeBattle_IsRecordUsed(sFreeBattleRecordScrollbar.selectedRecord) != 0) {
                FreeBattle_DrawRecordListScreen();
                return;
            }
            FreeBattle_DrawEmptySubScreen();
            return;
        case 0x10:
            FreeBattle_DrawRecordListScreen();
            return;
        case 0x20:
            FreeBattle_DrawMapListScreen();
            return;
        case 0x100:
        case 0x40:
            FreeBattle_DrawConfirmScreen();
            return;
        case 0x80:
            FreeBattle_DrawModeChoiceScreen();
            return;
            return;
    }
}
