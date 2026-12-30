/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs */
#include "game_state.h"
#include "m2c.h"

s32 GetBoxSize4fly(PathNode *node, int px, int py) {
    u8 width;
    s32 rowUp;
    u8 j;
    u8 height;
    s32 x;
    u8 i2;
    s32 y;
    u32 *cell;
    s32 colRight;
    s32 rowDown;
    u32 *rowStart;
    u8 i;
    u8 k;
    int direction;
    u8 i2u;
    u32 *rowStart2;
    s32 colLeft;

    direction = node->direction;
    width     = node->width;
    height    = node->height;
    x         = node->x;
    y         = node->y;
    k         = 0;
    switch (direction) {
        case 4:
            for (;;) {
                rowDown = y + k;
                if (rowDown == 40) {
                    break;
                }
                rowStart = gBattle->moveGrid + (rowDown * 40 + x);
                cell     = rowStart;
                for (j = 0; j < width; j++, cell++) {
                    if (*cell != 0) {
                        break;
                    }
                }
                if (j != width) {
                    break;
                }
                for (i = 0; i < width; i++) {
                    *rowStart = 1;
                    rowStart++;
                }
                k++;
            }
            node->height = k;
            if (x <= px && px < x + width && y <= py && py < rowDown) {
                return 1;
            }
            break;
        case 0:
            for (;;) {
                rowUp = y - k;
                if (rowUp == -1) {
                    break;
                }
                rowStart2 = gBattle->moveGrid + (rowUp * 40 + x);
                cell      = rowStart2;
                for (i2u = 0; i2u < width; i2u++, cell++) {
                    if (*cell != 0) {
                        break;
                    }
                }
                if (i2u != width) {
                    break;
                }
                for (j = 0; j < width; j++) {
                    *rowStart2 = 1;
                    rowStart2++;
                }
                k++;
            }
            node->height = k;
            if (x <= px && px < x + width && rowUp + 1 <= py && py <= y) {
                return 1;
            }
            break;
        case 2:
            for (;;) {
                colRight = x + k;
                if (colRight == 40) {
                    break;
                }
                for (j = 0; j < height; j++) {
                    if (gBattle->moveGrid[(y + j) * 40 + (x + k)] != 0) {
                        break;
                    }
                }
                if (j != height) {
                    break;
                }
                for (i2 = 0; i2 < height; i2++) {
                    gBattle->moveGrid[(y + i2) * 40 + (k + x)] = 1;
                }
                k++;
            }
            node->width = k;
            if (x <= px && px < colRight && y <= py && py < y + height) {
                return 1;
            }
            break;
        case 6:
            for (;;) {
                colLeft = x - k;
                if (colLeft == -1) {
                    break;
                }
                for (j = 0; j < height; j++) {
                    if (gBattle->moveGrid[colLeft + (y + j) * 40] != 0) {
                        break;
                    }
                }
                if (j != height) {
                    break;
                }
                for (i = 0; i < height; i++) {
                    gBattle->moveGrid[(y + i) * 40 + colLeft] = 1;
                }
                k++;
            }
            node->width = k;
            if (colLeft + 1 <= px && px <= x && y <= py && py < y + height) {
                return 1;
            }
            break;
    }
    return 0;
}
