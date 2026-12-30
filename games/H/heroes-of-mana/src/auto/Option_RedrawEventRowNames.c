#include "m2c.h"

s32 Option_RenderEventRowName(s32, s32, s32);

void Option_RedrawEventRowNames(s32 extraRows, s32 param2, s32 param3) {
    s32 rowCount;
    s32 row;

    rowCount = extraRows + 0xB;
    row      = 0;
    if (rowCount <= 0) {
        return;
    }
    do {
        Option_RenderEventRowName(row, param2, param3);
        row += 1;
    } while (row < rowCount);
}
