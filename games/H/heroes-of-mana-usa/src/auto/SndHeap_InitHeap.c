/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SndHeap_NewSection();
s32 NNS_FndInitList();

s32 SndHeap_InitHeap(s32 *heap, s32 frameHeap) {
    NNS_FndInitList(((s8 *) heap + 4), 0xC);
    *heap = frameHeap;
    if (SndHeap_NewSection(heap) != 0) {
        return 1;
    }
    return 0;
}
