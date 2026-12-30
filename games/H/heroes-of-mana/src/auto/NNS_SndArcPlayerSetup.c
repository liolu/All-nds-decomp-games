/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 NNS_SndArcGetCurrent(void);
u8 *NNS_SndArcGetPlayerInfo(s32);
void NNS_SndPlayerSetPlayableSeqCount(s32, s32);
void NNS_SndPlayerSetAllocatableChannel(s32, s32);
s32 NNS_SndPlayerCreateHeap(s32, void *, void *);

u32 NNS_SndArcPlayerSetup(void *heap) {
    s32 i;
    u8 *info;
    s32 j;
    NNS_SndArcGetCurrent();
    i = 0;
    do {
        info = NNS_SndArcGetPlayerInfo(i);
        if (info != NULL) {
            NNS_SndPlayerSetPlayableSeqCount(i, info[0]);
            NNS_SndPlayerSetAllocatableChannel(i, *(u16 *) (info + 2));
            if (*(void **) (info + 4) != NULL && heap != NULL) {
                for (j = 0; j < info[0]; j++) {
                    if (NNS_SndPlayerCreateHeap(i, heap, *(void **) (info + 4)) == 0) {
                        return 0;
                    }
                }
            }
        }
        i++;
    } while (i < 0x20);
    return 1;
}
