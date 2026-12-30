/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 NNS_FndDestroyExpHeap(s32);
extern s32 sHeap;

void DWCi_HEAPlEnd(void) {
    NNS_FndDestroyExpHeap(sHeap);
    sHeap = 0;
}
