/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

int Units_FindByTagId(int);

void GetHpOrResourceAndMax(int a, int *hp, int *max) {
    int v;
    int i = Units_FindByTagId(a);
    if (i == -1) {
        v   = 0;
        *hp = 0;
    } else {
        *hp = gGameData->units[i].hp;
        v   = gGameData->units[i].maxHp;
    }
    *max = v;
}
