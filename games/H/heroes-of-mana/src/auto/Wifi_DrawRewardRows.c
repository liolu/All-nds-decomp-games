#include "m2c.h"

s32 Wifi_DrawRewardRow(s32, s32);

void Wifi_DrawRewardRows(s32 extraRows, s32 waitFrame) {
    s32 rowCount;
    s32 row;

    rowCount = extraRows + 0xB;
    row      = 0;
    if (rowCount <= 0) {
        return;
    }
    do {
        Wifi_DrawRewardRow(row, waitFrame);
        row += 1;
    } while (row < rowCount);
}
