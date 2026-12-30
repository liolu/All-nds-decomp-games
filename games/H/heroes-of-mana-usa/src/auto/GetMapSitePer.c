/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
void ChangeXYtoAreaMapScreenXY2(s32 *, s32 *);
s32 CheckAreaMapMaskDot(s32, s32);

s32 GetMapSitePer(void) {
    s32 i;
    s32 j;
    s32 count;
    s32 rowStart;
    s32 y;
    s32 x;
    s32 startX;
    s32 screenPos[2];
    u8 *grid;
    count    = 0;
    y        = -0x4E000;
    i        = 0;
    rowStart = 0;
    startX   = -0x4E000;
    do {
        x = startX;
        j = 0;
        do {
            grid = gBattle->terrainGrid;
            if (*(s32 *) (grid + ((u16 *) grid + rowStart)[j]) == 0) {
                count += 1;
            } else {
                screenPos[1] = x;
                screenPos[0] = y;
                ChangeXYtoAreaMapScreenXY2(&screenPos[1], &screenPos[0]);
                if (CheckAreaMapMaskDot(screenPos[1], screenPos[0]) == 1) {
                    count += 1;
                }
            }
            j += 1;
            x += 0x4000;
        } while (j < 0x28);
        rowStart += 0x28;
        i += 1;
        y += 0x4000;
    } while (i < 0x28);
    return count * 100 / 1600;
}
