#include "m2c.h"

s32 Memo_DrawCharacterRowName(s32, s32, s32);

void Memo_RedrawCharacterNames(s32 firstRow, s32 redrawMode, s32 screenFlags) {
    s32 endRow;
    s32 row;

    endRow = firstRow + 0xB;
    row    = 0;
    if (endRow <= 0) {
        return;
    }
    do {
        Memo_DrawCharacterRowName(row, redrawMode, screenFlags);
        row += 1;
    } while (row < endRow);
}
