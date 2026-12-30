#include "m2c.h"

s32 SaveSelect_CopyMainOam(s32, s32);
s32 SaveSelect_ClearOamBuffer();

void SaveSelect_ClearMainSprites(void) {
    SaveSelect_ClearOamBuffer();
    SaveSelect_CopyMainOam(0, 0x400);
}
