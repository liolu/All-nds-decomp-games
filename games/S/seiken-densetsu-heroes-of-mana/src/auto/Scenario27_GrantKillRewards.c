/* compiler: 2.0/sp1p5 */
#include "game_state.h"

typedef struct {
    s8 v[18];
} RewardTypeList;

extern RewardTypeList gScenario27KillRewardTypeTable;

s32 GetUnitStatus(s32 id);

void Scenario27_GrantKillRewards(void) {
    RewardTypeList rewardTypes;
    s32 i;
    u32 doneBit;
    s8 *rewardType;

    rewardTypes = gScenario27KillRewardTypeTable;
    for (i = 0; i < 3; i++) {
        doneBit = gBattle->scriptVar5 & (1 << i);
        if (GetUnitStatus(0xF00 + i + 1) == 1 && doneBit != (1 << i)) {
            gGameData->nations[gBattle->myNation].trent += 3;
            gBattle->scriptVar5 |= 1 << i;
        }
        doneBit = gBattle->scriptVar5 & (1 << (i + 3));
        if (GetUnitStatus(0xF00 + i + 4) == 1 && doneBit != (1 << (i + 3))) {
            gGameData->nations[gBattle->myNation].gaia += 1;
            gGameData->nations[gBattle->myNation].gaia += 1;
            gGameData->nations[gBattle->myNation].gaia += 1;
            gGameData->nations[gBattle->myNation].trent += 3;
            gBattle->scriptVar5 |= 1 << (i + 3);
        }
    }
    rewardType = rewardTypes.v;
    for (i = 0; i < 18; i++) {
        doneBit = gBattle->scriptVar5 & (1 << (i + 6));
        if (GetUnitStatus(0xF00 + i + 7) == 1 && doneBit == (1 << (i + 6))) {
            gBattle->scriptVar5 ^= 1 << (i + 6);
            if (*rewardType == 0) {
                gGameData->nations[gBattle->myNation].gaia += 1;
            } else {
                gGameData->nations[gBattle->myNation].trent += 2;
            }
        }
        rewardType++;
    }
}
