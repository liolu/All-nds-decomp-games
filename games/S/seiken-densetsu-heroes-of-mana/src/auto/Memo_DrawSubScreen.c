#include "m2c.h"

M2C_UNK Memo_DrawEmptySubScreen();                      /* extern */
M2C_UNK Memo_DrawMissionStatsPage();                      /* extern */
M2C_UNK Memo_DrawMissionRankPage();                      /* extern */
M2C_UNK Memo_DrawMissionInfoPage();                      /* extern */
M2C_UNK Memo_DrawCharacterDetail();                      /* extern */
M2C_UNK Memo_DrawTopicDetail();                      /* extern */
M2C_UNK Memo_DrawMonsterDetail();                      /* extern */
extern M2C_UNK sMemoTopicPage;
extern M2C_UNK sMemoCharacterPage;
extern M2C_UNK sMemoWork;
extern M2C_UNK sMemoMonsterPage;

void Memo_DrawSubScreen(void) {
    u32 tabMode;

    tabMode = (u32) (M2C_FIELD(&sMemoWork, s32 *, 0xaac) << 8) >> 0x10;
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
            if (M2C_FIELD(&sMemoCharacterPage, s16 *, 0x60) == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawCharacterDetail();
            return;
        case 0x40:
        case 0x20:
            if (M2C_FIELD(&sMemoTopicPage, s16 *, 0x60) == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawTopicDetail();
            return;
        case 0x100:
        case 0x80:
            if (M2C_FIELD(&sMemoMonsterPage, s16 *, 0x20) == -1) {
                Memo_DrawEmptySubScreen();
                return;
            }
            Memo_DrawMonsterDetail();
            return;
            return;
    }
}
