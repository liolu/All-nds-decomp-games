#include "m2c.h"

s32 Sally_DrawAnimCell();

void Sally_DrawCellClipped(void *cell, s32 y) {
    if (y <= 0x18) {
        return;
    }
    if (y > 0xA0) {
        return;
    }
    Sally_DrawAnimCell();
}
