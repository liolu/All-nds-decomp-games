#include "m2c.h"

extern M2C_UNK sScoreTitleTable;
s32 WifiSetupScore_GetTitleValue(s32 key) {
    s32 i;
    u8 *entry = (u8 *) &sScoreTitleTable;
    for (i = 0; i < 0x1E; i++) {
        if (key == *(u16 *) (entry + 0xA)) {
            return *(s32 *) ((u8 *) &sScoreTitleTable + i * 0xC);
        }
        entry += 0xC;
    }
    return 0;
}
