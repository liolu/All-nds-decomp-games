/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_020367c0[];
extern u8 sPrioList[];
void *NNS_FndGetNextListObject(void *, void *);
void ForceStopSeq(void *);
void NNS_FndRemoveListObject(void *, void *);
void InsertPrioList(void *);

u8 *AllocSeqPlayer(s32 prio) {
    u8 *seq = NNS_FndGetNextListObject(data_020367c0, NULL);
    if (seq == NULL) {
        seq = NNS_FndGetNextListObject(sPrioList, NULL);
        if (prio < seq[0x3d]) {
            return NULL;
        }
        ForceStopSeq(seq);
    }
    NNS_FndRemoveListObject(data_020367c0, seq);
    seq[0x3d] = prio;
    InsertPrioList(seq);
    return seq;
}
