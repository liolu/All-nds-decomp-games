#include "m2c.h"

s32 Memo_DrawTopicRowName(s32, s32, s32);

void Memo_RedrawTopicNames(s32 firstRow, s32 redrawMode, s32 screenFlags) {
    s32 endRow;
    s32 row;

    endRow = firstRow + 0xB;
    row    = 0;
    if (endRow <= 0) {
        return;
    }
    do {
        Memo_DrawTopicRowName(row, redrawMode, screenFlags);
        row += 1;
    } while (row < endRow);
}
