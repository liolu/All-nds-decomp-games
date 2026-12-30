/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetWaterCantEnter(void) {
    s32 x, y, o;
    y = 0;
    o = 0;
    do {
        x = 0;
        do {
            BattleState *w = gBattle;
            if (*(u32 *) (w->terrainGrid + ((u16 *) w->terrainGrid)[o + x]) & 0x1000000) {
                u32 *row = w->moveGrid + o;
                row[x] |= 0xFFFFFF;
            }
            x++;
        } while (x < 0x28);
        y++;
        o += 0x28;
    } while (y < 0x28);
}
