#include "m2c.h"

M2C_UNK Sally_DrawAnimCell();                      /* extern */

void Sally_DrawCellClipped(void *arg0, s32 arg1) {
    if (arg1 <= 0x18) {
        return;
    }
    if (arg1 > 0xA0) {
        return;
    }
    Sally_DrawAnimCell();
}
