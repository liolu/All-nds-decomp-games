#include "m2c.h"

s32 Wifi_DrawList4Row(s32, s32, s32);

void Wifi_DrawList4Rows(s32 extraRows, s32 waitFrame) {
    s32 rowCount;
    s32 row;

    rowCount = extraRows + 5;
    row      = 0;
    if (rowCount <= 0) {
        return;
    }
    do {
        Wifi_DrawList4Row(row, waitFrame, 0);
        row += 1;
    } while (row < rowCount);
}
