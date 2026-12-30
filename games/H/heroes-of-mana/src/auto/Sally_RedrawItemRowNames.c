#include "m2c.h"

s32 Sally_RenderItemRowName(s32, s32, s32);

void Sally_RedrawItemRowNames(s32 firstRow, s32 redrawMode) {
    s32 endRow;
    s32 row;

    endRow = firstRow + 5;
    row    = 0;
    if (endRow <= 0) {
        return;
    }
    do {
        Sally_RenderItemRowName(row, redrawMode, 0);
        row += 1;
    } while (row < endRow);
}
