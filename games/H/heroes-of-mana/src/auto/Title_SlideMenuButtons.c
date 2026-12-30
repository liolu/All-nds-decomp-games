#include "m2c.h"

extern s32 sTitleWork[];

void Title_SlideMenuButtons(void) {
    s32 i;
    s32 v;

    i = 0;
    do {
        v = sTitleWork[i + 0x28E];
        if (v != 0) {
            sTitleWork[i + 0x28E] = v - 0x10;
        }
        i += 1;
    } while (i < 5);
}
