/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void MIi_CpuCopy16(s32, s32, s32);

void SetShisetuLevelBySeireiKazu(s32 nationNo, s32 spiritCount) {
    s32 table;
    GameData **gameData;
    s32 offset;
    u8 levelCount;
    s32 nations;
    s32 nations2;
    s32 i;
    s32 flags;
    s32 entries;
    table = gBattle->spiritLevelTable;
    if (table != 0) {
        entries    = table + 8;
        gameData   = &gGameData;
        levelCount = gBattle->spiritLevelCount;
        if (spiritCount >= levelCount) {
            spiritCount = levelCount - 1;
        }
        offset = nationNo * 0x2D0;
        MIi_CpuCopy16(entries + spiritCount * 8, (s32) (*gameData)->nations + offset + 0x214, 8);
        i     = 0;
        flags = *(s32 *) ((s32) gGameData->nations + offset + 0x218);
        do {
            if (flags & (1 << i)) {
                nations                              = (s32) gGameData->nations;
                *(s8 *) (i + (offset + nations) + 8) = i;
            } else {
                nations                              = (s32) gGameData->nations;
                *(s8 *) (i + (offset + nations) + 8) = 8;
            }
            i += 1;
        } while (i < 8);
        nations2                     = (s32) gGameData->nations;
        *(u32 *) (nations2 + offset) = (*(u32 *) (nations2 + offset) & ~0xFF) | 8;
    }
}
