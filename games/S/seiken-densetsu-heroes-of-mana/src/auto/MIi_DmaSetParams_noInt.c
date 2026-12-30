#include "m2c.h"

void MIi_DmaSetParams_noInt(s32 dmaNo, s32 src, s32 dest, s32 ctrl) {
    s32 regOffset;
    volatile s32 *dmaRegs;

    regOffset                                  = dmaNo * 0xC;
    *(volatile s32 *) (regOffset + 0x040000B0) = src;
    dmaRegs                                    = (volatile s32 *) (regOffset + 0x040000B0);
    dmaRegs[1]                                 = dest;
    dmaRegs[2]                                 = ctrl;
}