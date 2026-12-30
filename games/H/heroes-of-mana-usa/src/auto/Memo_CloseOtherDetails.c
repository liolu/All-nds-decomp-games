#include "m2c.h"
#include "ov117_state.h"

extern MemoDescriptionPage sMemoDescriptionPage;
extern MemoTopicText sMemoTopicText;
extern MemoMissionList sMemoMissionList;
extern MemoCharacterView sMemoCharacterView;
extern MemoCharacterPage sMemoCharacterPage;
extern MemoMonsterPage sMemoMonsterPage;

void Memo_CloseOtherDetails(s32 keepMask) {
    if (!(keepMask & 7)) {
        sMemoMissionList.flags &= ~1;
    }
    if (!(keepMask & 4)) {
        sMemoRankPage.pageState = (u16) (sMemoRankPage.pageState & ~1);
    }
    if (!(keepMask & 2)) {
        sMemoMissionPage.pageState = (u16) (sMemoMissionPage.pageState & ~1);
    }
    if (!(keepMask & 1)) {
        sMemoDescriptionPage.pageState = (u16) (sMemoDescriptionPage.pageState & ~1);
    }
    if (!(keepMask & 8)) {
        sMemoCharacterPage.pageState = (u16) (sMemoCharacterPage.pageState & ~0x100);
    }
    if (!(keepMask & 0x10)) {
        sMemoCharacterView.flags &= ~0x20000;
    }
    if (!(keepMask & 0x20)) {
        sMemoTopicPage.pageState = (u16) (sMemoTopicPage.pageState & ~0x100);
    }
    if (!(keepMask & 0x40)) {
        sMemoTopicText.flags &= ~1;
    }
    if (!(keepMask & 0x80)) {
        sMemoMonsterPage.pageState = (u16) (sMemoMonsterPage.pageState & ~0x100);
    }
    if (keepMask & 0x100) {
        return;
    }
    sMemoMonsterView.spriteLoaded = 0;
}
