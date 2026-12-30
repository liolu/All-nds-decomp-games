#include "m2c.h"

s32 Wireless_DrawPeerRow(s32, s32);

void Wireless_DrawPeerRows(s32 extraRows, s32 waitFrame) {
    s32 rowCount;
    s32 row;

    rowCount = extraRows + 3;
    row      = 0;
    if (rowCount <= 0) {
        return;
    }
    do {
        Wireless_DrawPeerRow(row, waitFrame);
        row += 1;
    } while (row < rowCount);
}
