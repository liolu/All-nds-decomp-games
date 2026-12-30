/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetBoxSize(PathNode *node, s32 px, s32 py) {
    u8 width;
    u8 i;
    u32 cellUp;
    u8 height;
    u8 j;
    u8 k;
    u8 x;
    u8 y;
    u32 *occupied;
    u32 mask;
    u8 m;
    u32 cellDown;
    u32 *visit;
    u32 startCell;
    u32 cellRight;
    u32 cellLeft;
    u8 n;

    x         = node->x;
    y         = node->y;
    width     = node->width;
    height    = node->height;
    startCell = *(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) + ((u16 *) gBattle->terrainGrid)[node->y * 40 + node->x]);
    mask      = node->unk_8;
    k         = 0;
    switch (node->direction) {
        case 4:
            for (;;) {
                if (y + k == 40) {
                    break;
                }
                occupied = &gBattle->moveGrid[x + (y + k) * 40];
                for (i = 0; i < width; i++, occupied++) {
                    cellDown = *(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) +
                                         ((u16 *) gBattle->terrainGrid)[x + (y + k) * 40 + i]);
                    if ((*occupied & mask) || cellDown != startCell) {
                        break;
                    }
                }
                if (i != width) {
                    break;
                }
                visit = gBattle->moveGrid + ((y + k) * 40 + x);
                i     = 0;
                if (i < width) {
                    for (; i < width; i++) {
                        *visit |= mask;
                        visit++;
                    }
                }
                k++;
            }
            node->height = k;
            if (x <= px && px < x + width && y <= py && py < y + k) {
                return 1;
            }
            break;
        case 0:
            for (;;) {
                if (y - k == -1) {
                    break;
                }
                visit = &gBattle->moveGrid[(y - k) * 40 + x];
                for (i = 0; i < width; i++, visit++) {
                    cellUp = *(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) +
                                       ((u16 *) gBattle->terrainGrid)[x + (y - k) * 40 + i]);
                    if ((*visit & mask) || cellUp != startCell) {
                        break;
                    }
                }
                if (i != width) {
                    break;
                }
                visit = gBattle->moveGrid + (x + (y - k) * 40);
                j     = 0;
                if (j < width) {
                    for (; j < width; j++, visit++) {
                        *visit |= mask;
                    }
                }
                k++;
            }
            node->height = k;
            if (x <= px && px < x + width && y - k + 1 <= py && py <= y) {
                return 1;
            }
            break;
        case 2:
            for (;;) {
                if (x + k == 40) {
                    break;
                }
                for (i = 0; i < height; i++) {
                    if (mask & gBattle->moveGrid[(y + i) * 40 + (x + k)]) {
                        break;
                    }
                    cellRight = *(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) +
                                          ((u16 *) gBattle->terrainGrid)[(y + i) * 40 + (x + k)]);
                    if (cellRight != startCell) {
                        break;
                    }
                }
                if (i != height) {
                    break;
                }
                for (n = 0; n < height; n++) {
                    gBattle->moveGrid[x + k + (y + n) * 40] |= mask;
                }
                k++;
            }
            node->width = k;
            if (x <= px && px < x + k && y <= py && py < y + height) {
                return 1;
            }
            break;
        case 6:
            for (;;) {
                if (x - k == -1) {
                    break;
                }
                for (j = 0; j < height; j++) {
                    if (mask & gBattle->moveGrid[(y + j) * 40 + (x - k)]) {
                        break;
                    }
                    cellLeft = *(u32 *) ((u8 *) ((u16 *) gBattle->terrainGrid) +
                                         ((u16 *) gBattle->terrainGrid)[(y + j) * 40 + (x - k)]);
                    if (cellLeft != startCell) {
                        break;
                    }
                }
                if (j != height) {
                    break;
                }
                for (m = 0; m < height; m++) {
                    gBattle->moveGrid[(y + m) * 40 + (x - k)] |= mask;
                }
                k++;
            }
            node->width = k;
            if (x - k + 1 <= px && px <= x && y <= py && py < y + height) {
                return 1;
            }
            break;
    }
    return 0;
}
