/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetMapCanThere(void) {
    s32 col;
    s32 row;
    u16 *p;
    s32 minx;
    s32 maxx;
    s32 miny;
    s32 maxy;

    minx = 0x28;
    maxx = 0;
    miny = 0x28;
    maxy = 0;
    p    = (void *) gBattle->terrainGrid;
    row  = 0;
    do {
        col = 0;
        do {
            if (M2C_FIELD(((void *) gBattle->terrainGrid) + *p, s32 *, 0) != 0) {
                if (minx > col) {
                    minx = col;
                }
                if (maxx < col) {
                    maxx = col;
                }
                if (miny > row) {
                    miny = row;
                }
                if (maxy < row) {
                    maxy = row;
                }
            }
            col++;
            p++;
        } while (col < 0x28);
        row++;
    } while (row < 0x28);
    gBattle->mapMinX = (s16) minx;
    gBattle->mapMaxX = (s16) maxx;
    gBattle->mapMinZ = (s16) miny;
    gBattle->mapMaxZ = (s16) maxy;
}
