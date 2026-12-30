#include "m2c.h"

extern s32 sRankTitleRanges;
extern u8 sScoreTitleTable;

extern "C" u16 WifiSetupUser_GetRankTitle(u8 *user) {
    s32 *entry;
    s32 i;
    s32 score;

    score = *(s32 *) (user + 0x48);
    entry = &sRankTitleRanges;
    i     = 0x1D;
    for (;;) {
        if (score >= *entry) {
            return *(u16 *) (&sScoreTitleTable + 0xA + i * 12);
        }
        entry -= 3;
        i -= 1;
        if (i < 0) {
            return 0;
        }
    }
}
