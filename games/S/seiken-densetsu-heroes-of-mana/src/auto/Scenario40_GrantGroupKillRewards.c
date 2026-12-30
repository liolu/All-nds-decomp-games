#include "game_state.h"
#include "m2c.h"

s32 GetUnitStatus(s32);

void Scenario40_GrantGroupKillRewards(s32 *markedMask) {
    s32 resources;
    s32 bit;
    Nation *nation;
    s32 i;
    s32 bitNo;
    Nation *nation2;
    s32 bit2;
    s32 resources2;

    i = 0;
    do {
        bit = *markedMask & (1 << i);
        if ((GetUnitStatus(i + 0xF0C) == 1) && (bit == (1 << i))) {
            nation           = &gGameData->nations[gBattle->myNation];
            resources        = nation->bits_210;
            nation->bits_210 = ((resources & ~0x3FFF) | ((GET_BITS(resources, 0, 14) + 5) & (-0x4000U >> 0x12)));
            *markedMask ^= 1 << i;
        }
        bitNo = i + 6;
        bit2  = *markedMask & (1 << bitNo);
        if ((GetUnitStatus(i + 0xF12) == 1) && (bit2 == (1 << bitNo))) {
            nation2           = &gGameData->nations[gBattle->myNation];
            resources2        = nation2->bits_210;
            nation2->bits_210 = (resources2 & 0xF0003FFF) | ((u32) ((((u32) (resources2 * 0x10) >> 0x12) + 5) << 0x12) >> 4);
            *markedMask ^= 1 << bitNo;
        }
        i += 1;
    } while (i < 6);
}
