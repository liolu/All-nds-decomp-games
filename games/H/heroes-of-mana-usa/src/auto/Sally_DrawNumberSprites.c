#include "m2c.h"
extern void Sally_DrawAnimCell(s32, s32, s32, s32);

void Sally_DrawNumberSprites(u32 number, s32 x, s32 y, s32 digitCount, s32 hideZeros, s32 screen, s32 style) {
    u16 digitCells[10];
    s32 zeroCell;
    u32 divisor;
    s32 e;
    s32 i;
    switch (style) {
        case 0:
            zeroCell = 0x67;
            break;
        case 1:
            zeroCell = 0x4b;
            break;
        case 2:
            zeroCell = 0x72;
            break;
    }
    if (digitCount > 8) {
        digitCount = 8;
    }
    e       = digitCount - 1;
    divisor = 1;
    for (i = 0; i < e; i++) {
        divisor *= 10;
    }
    for (i = 0; i < digitCount; i++) {
        {
            u32 q         = number / divisor;
            digitCells[i] = q + zeroCell;
        }
        number  = number % divisor;
        divisor = divisor / 10;
    }
    if (hideZeros != 0) {
        e = digitCount - 1;
        for (i = 0; i < e; i++) {
            if (zeroCell != digitCells[i]) {
                break;
            }
            digitCells[i] = 0;
        }
    }
    for (i = 0; i < digitCount; i++) {
        if (digitCells[i] != 0) {
            Sally_DrawAnimCell(x, y, digitCells[i], screen);
        }
        x += 8;
    }
}
