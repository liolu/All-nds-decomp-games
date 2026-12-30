/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, s32);
s32 GetUnitKazuInBoard(s32);

void GetSenkyou(s32 unused) {
    s32 kazu0;
    s32 kazu1;
    s32 enemyCount;
    s32 allyCount;
    Nation *nations;

    nations = gGameData->nations;
    if (nations[0].nameNo != 0 || nations[2].nameNo != 0) {
        kazu0     = GetUnitKazuInBoard(0);
        allyCount = kazu0 + GetUnitKazuInBoard(2);
    } else {
        allyCount = 0;
    }
    nations = gGameData->nations;
    if (nations[1].nameNo != 0 || nations[3].nameNo != 0) {
        kazu1      = GetUnitKazuInBoard(1);
        enemyCount = kazu1 + GetUnitKazuInBoard(3);
    } else {
        enemyCount = 0;
    }
    _s32_div_f(allyCount * 0x64, allyCount + enemyCount);
}
