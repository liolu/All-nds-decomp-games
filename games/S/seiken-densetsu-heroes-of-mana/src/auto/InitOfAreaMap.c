/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void ClearAreaMapMaskForEnemy(void);

void InitOfAreaMap(void) {
    s32 i;
    u16 *screenEntry;
    u32 *tile;
    u16 *map;
    s32 j;
    s32 k;

    gBattle->map = (u16 *) 0x6204000;
    screenEntry  = gBattle->map;
    for (i = 0; i < 0x400; i++) {
        *screenEntry++ = i;
    }
    tile = (u32 *) 0x6208000;
    map  = (u16 *) ((u8 *) tile - 0x3000);
    for (j = 0; j < 0x2000; j++) {
        *tile++ = 0x22222222;
    }
    for (k = 0; k < 0x300; k++) {
        *map++ = k;
    }
    ClearAreaMapMaskForEnemy();
}
