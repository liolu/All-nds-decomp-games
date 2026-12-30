#include "game_state.h"
#include "m2c.h"

s32 GetUnitStatus(s32);

void Scenario87_GrantGroupKillRewards(s32 *groupMask) {
    s32 resources;
    s32 bit;
    Nation *nation;
    s32 i;
    s32 bitNo2;
    Nation *nation2;
    s32 bit2;
    s32 resources2;

    i = 0;
    do {
        bit = *groupMask & (1 << i);
        if ((GetUnitStatus(i + 0xF0C) == 1) && (bit == (1 << i))) {
            nation           = &gGameData->nations[gBattle->myNation];
            resources        = nation->bits_210;
            nation->bits_210 = ((resources & ~0x3FFF) | ((GET_BITS(resources, 0, 14) + 5) & (-0x4000U >> 0x12)));
            *groupMask ^= 1 << i;
        }
        bitNo2 = i + 6;
        bit2   = *groupMask & (1 << bitNo2);
        if ((GetUnitStatus(i + 0xF12) == 1) && (bit2 == (1 << bitNo2))) {
            nation2           = &gGameData->nations[gBattle->myNation];
            resources2        = nation2->bits_210;
            nation2->bits_210 = (resources2 & 0xF0003FFF) | ((u32) ((((u32) (resources2 * 0x10) >> 0x12) + 5) << 0x12) >> 4);
            *groupMask ^= 1 << bitNo2;
        }
        i += 1;
    } while (i < 6);
}
