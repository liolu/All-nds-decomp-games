/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void SetObjBitMap(u32 *grid, s32 x0, s32 y0, s32 x1, s32 y1) {
    s32 unitNo;
    s32 x;
    Unit *unit;
    u32 row;
    s32 y;
    s32 col;

    unit = gUnits;
    for (row = 0; (s32) row < 40; row++) {
        for (col = 0; col < 40; col++) {
            u32 cellBits = *(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + ((u16 *) gBattle->terrainGrid)[row * 40 + col]);
            if ((cellBits & 0x4000000) || cellBits == 0) {
                gBattle->moveGrid[row * 40 + col] = 0xFFFFFF;
            }
        }
    }
    if (gBattle->skipObjBitMap) {
        gBattle->skipObjBitMap = 0;
        return;
    }
    for (unitNo = 0; unitNo < 0x42; unitNo++, unit++) {
        if (!unit->active || unit->status == NULL) {
            continue;
        }
        if (unit->status->dead) {
            continue;
        }
        x = unit->prevCellX;
        if (x < 0 || x >= 40) {
            continue;
        }
        y = unit->prevCellY;
        if (y < 0 || y >= 40) {
            continue;
        }
        if (x == x0 && y == y0) {
            continue;
        }
        if (x == x1 && y == y1) {
            continue;
        }
        if (unit->param != NULL && unit->param->type == 6) {
            *(u32 *) ((u8 *) grid + (y * 40 << 2) + (x << 2)) |= 0xFFFFFF;
        } else {
            *(u32 *) ((u8 *) grid + (y * 40 << 2) + (x << 2)) |= unit->levelMask & 0xFFFFFF;
        }
    }
}
