#include "m2c.h"

s32 OS_Terminate();

void MIi_CheckDma0SourceAddress(s32 dmaNo, s32 src, s32 size, s32 dir) {
    s32 addr;
    u32 startRegion;
    u32 endRegion;

    addr = src;
    if (dmaNo != 0) {
        return;
    }
    startRegion = addr & 0xFF000000;
    switch (dir) {
        case 0x800000:
            addr -= size;
            break;
        case 0x0:
            addr += size;
            break;
    }
    endRegion = addr & 0xFF000000;
    if ((startRegion != 0x04000000) && (startRegion < 0x08000000U) && (endRegion != 0x04000000) && (endRegion < 0x08000000U)) {
        return;
    }
    OS_Terminate();
}
