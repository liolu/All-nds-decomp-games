/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 FreeTail(s32);
s32 FrmHeap_FreeHead();

s32 NNS_FndFreeToFrmHeap(s32 heap, s32 mode) {
    s32 tailBit;

    if (mode & 1) {
        FrmHeap_FreeHead(heap);
    }
    tailBit = mode & 2;
    if (tailBit == 0) {
        return tailBit;
    }
    return FreeTail(heap);
}
