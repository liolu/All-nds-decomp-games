#include "m2c.h"

s32 SaveSelect_CopySubOam(s32, s32);
s32 SaveSelect_ClearOamBuffer();

void SaveSelect_ClearSubSprites(void) {
    SaveSelect_ClearOamBuffer();
    SaveSelect_CopySubOam(0, 0x400);
}
