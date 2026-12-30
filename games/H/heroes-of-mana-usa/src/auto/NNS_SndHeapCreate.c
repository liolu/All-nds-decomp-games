/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNS_FndDestroyFrmHeap(s32);
s32 SndHeap_InitHeap(u32, s32);
s32 NNS_FndCreateFrmHeapEx(s32, s32, s32);

u32 NNS_SndHeapCreate(s32 startAddress, s32 size) {
    s32 frameHeap;
    u32 endAddress;
    u32 restSize;
    u32 heap;

    endAddress = startAddress + size;
    heap       = (startAddress + 3) & ~3;
    if (heap > endAddress) {
        return 0U;
    }
    restSize = endAddress - heap;
    if (restSize < 0x10U) {
        return 0U;
    }
    frameHeap = NNS_FndCreateFrmHeapEx(heap + 0x10, restSize - 0x10, 0);
    if (frameHeap == 0) {
        return 0U;
    }
    if (SndHeap_InitHeap(heap, frameHeap) != 0) {
        return heap;
    }
    NNS_FndDestroyFrmHeap(frameHeap);
    return 0U;
}
