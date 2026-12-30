#include "m2c.h"
#include "ov117_state.h"

s32 Memo_DrawEmptySubScreen();
s32 Memo_DrawMissionStatsPage();
s32 Memo_DrawMissionRankPage();
s32 Memo_DrawMissionInfoPage();
s32 Memo_DrawCharacterDetail();
s32 Memo_DrawTopicDetail();
s32 Memo_DrawMonsterDetail();
extern MemoCharacterPage sMemoCharacterPage;
extern MemoWork sMemoWork;
extern MemoMonsterPage sMemoMonsterPage;

void Memo_DrawSubScreen(void) {
    u32 tabMode;

    tabMode = sMemoWork.mode;
    switch (tabMode) {                              /* irregular */
        case 0x7:
            Memo_DrawEmptySubScreen();
            return;
        case 0x1:
            Memo_DrawMissionInfoPage();
            return;
        case 0x2:
            Memo_DrawMissionRankPage();
            return;
        case 0x4:
            Memo_DrawMissionStatsPage();
            return;
        case 0x10:
        case 0x8:
            if (sMemoCharacterPage.currentIndex == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawCharacterDetail();
            return;
        case 0x40:
        case 0x20:
            if (sMemoTopicPage.currentIndex == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawTopicDetail();
            return;
        case 0x100:
        case 0x80:
            if (sMemoMonsterPage.currentIndex == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawMonsterDetail();
            return;
            return;
    }
}
