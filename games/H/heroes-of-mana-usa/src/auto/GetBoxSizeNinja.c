/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern s32 GetID_takasa(s32, s32, s32);

s32 GetBoxSizeNinja(PathNode *node, s32 px, s32 py) {
    s32 y, x, row4, row0, ym, col2, col6;
    u8 k;
    s32 base4, base0, base2, base6;
    s32 mask, startLevel, startCell, startOfs;
    u8 width, height;
    u8 j, i, i0, i2, i6;
    u32 *cell;
    u16 *cellOfsPtr;
    u32 *visit;
    u16 cellOfs;

    y          = node->y;
    x          = node->x;
    mask       = node->unk_8;
    ym         = y * 40;
    width      = node->width;
    height     = node->height;
    startCell  = *(s32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + ((u16 *) gBattle->terrainGrid)[x + ym]);
    k          = 0;
    startLevel = GetID_takasa(x, y, mask);
    startOfs   = ((u16 *) gBattle->terrainGrid)[x + ym];
    switch (node->direction) {
        case 4:
            for (;;) {
                row4 = y + k;
                if (row4 == 40) {
                    break;
                }
                base4      = row4 * 40 + x;
                j          = 0;
                cell       = gBattle->moveGrid + base4;
                cellOfsPtr = ((u16 *) gBattle->terrainGrid) + base4;
                for (; j < width; j++, cell++, cellOfsPtr++) {
                    if (*cell & mask) {
                        break;
                    }
                    cellOfs = *cellOfsPtr;
                    if (startOfs != cellOfs) {
                        if (startCell != *(s32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + cellOfs)) {
                            break;
                        }
                        if (startLevel != GetID_takasa(x + j, row4, mask)) {
                            break;
                        }
                    }
                }
                if (j != width) {
                    break;
                }
                visit = gBattle->moveGrid + base4;
                i     = 0;
                if (i < width) {
                    for (; i < width; i++, visit++) {
                        *visit |= mask;
                    }
                }
                k++;
            }
            node->height = k;
            if (x <= px && px < x + width && y <= py && py < row4) {
                return 1;
            }
            break;
        case 0:
            for (;;) {
                row0 = y - k;
                if (row0 == -1) {
                    break;
                }
                base0      = row0 * 40 + x;
                j          = 0;
                cell       = gBattle->moveGrid + base0;
                cellOfsPtr = ((u16 *) gBattle->terrainGrid) + base0;
                for (; j < width; j++, cell++, cellOfsPtr++) {
                    if (*cell & mask) {
                        break;
                    }
                    cellOfs = *cellOfsPtr;
                    if (startOfs != cellOfs) {
                        if (startCell != *(s32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + cellOfs)) {
                            break;
                        }
                        if (startLevel != GetID_takasa(x + j, row0, mask)) {
                            break;
                        }
                    }
                }
                if (j != width) {
                    break;
                }
                visit = gBattle->moveGrid + base0;
                i0    = 0;
                if (i0 < width) {
                    for (; i0 < width; i0++, visit++) {
                        *visit |= mask;
                    }
                }
                k++;
            }
            node->height = k;
            if (x <= px && px < x + width && row0 + 1 <= py && py <= y) {
                return 1;
            }
            break;
        case 2:
            for (;;) {
                col2 = x + k;
                if (col2 == 40) {
                    break;
                }
                base2      = ym + col2;
                j          = 0;
                cellOfsPtr = ((u16 *) gBattle->terrainGrid) + base2;
                cell       = gBattle->moveGrid + base2;
                for (; j < height; j++, cell += 40, cellOfsPtr += 40) {
                    if (*cell & mask) {
                        break;
                    }
                    cellOfs = *cellOfsPtr;
                    if (startOfs != cellOfs) {
                        if (startCell != *(s32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + cellOfs)) {
                            break;
                        }
                        if (startLevel != GetID_takasa(col2, y + j, mask)) {
                            break;
                        }
                    }
                }
                if (j != height) {
                    break;
                }
                visit = gBattle->moveGrid + base2;
                for (i2 = 0; i2 < height; i2++) {
                    *visit |= mask;
                    visit += 40;
                }
                k++;
            }
            node->width = k;
            if (x <= px && px < col2 && y <= py && py < y + height) {
                return 1;
            }
            break;
        case 6:
            for (;;) {
                col6 = x - k;
                if (col6 == -1) {
                    break;
                }
                base6      = ym + col6;
                j          = 0;
                cellOfsPtr = ((u16 *) gBattle->terrainGrid) + base6;
                cell       = gBattle->moveGrid + base6;
                for (; j < height; j++, cell += 40, cellOfsPtr += 40) {
                    if (*cell & mask) {
                        break;
                    }
                    cellOfs = *cellOfsPtr;
                    if (startOfs != cellOfs) {
                        if (startCell != *(s32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + cellOfs)) {
                            break;
                        }
                        if (startLevel != GetID_takasa(col6, y + j, mask)) {
                            break;
                        }
                    }
                }
                if (j != height) {
                    break;
                }
                visit = gBattle->moveGrid + base6;
                for (i6 = 0; i6 < height; i6++) {
                    *visit |= mask;
                    visit += 40;
                }
                k++;
            }
            node->width = k;
            if (col6 + 1 <= px && px <= x && y <= py && py < y + height) {
                return 1;
            }
            break;
        default:
            break;
    }
    return 0;
}
