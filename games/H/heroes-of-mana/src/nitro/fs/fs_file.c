#include "m2c.h"

s32 FSi_InitRom();

extern s32 is_init;

void FS_Init(s32 dmaNo) {
    if (is_init != 0) {
        return;
    }
    is_init = 1;
    FSi_InitRom(dmaNo);
}
