/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNS_FndAllocFromFrmHeapEx(s32, s32, s32);
s32 NNS_FndAppendListObject(void *, s32);
s32 SndHeap_InitSection();

s32 SndHeap_NewSection(s32 *heap) {
    s32 section;

    section = NNS_FndAllocFromFrmHeapEx(*heap, 0x14, 4);
    if (section == 0) {
        return 0;
    }
    SndHeap_InitSection();
    NNS_FndAppendListObject(((s8 *) heap + 4), section);
    return 1;
}
