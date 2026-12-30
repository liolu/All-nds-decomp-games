/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetSeireiKazu_ShisetuLevTableSub(void *);

void GetSeireiKazu_ShisetuLevTable(void) {
    gBattle->spiritLevelTable = GetSeireiKazu_ShisetuLevTableSub(((u8 *) gBattle) + 0x780);
}
