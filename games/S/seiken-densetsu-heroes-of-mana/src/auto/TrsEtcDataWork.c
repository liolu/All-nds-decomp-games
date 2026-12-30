/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(u32, s32, void *);

void TrsEtcDataWork(void) {
    EtcTrsNode *n;
    EtcTrsNode *cur;
    u8 *dst;

    n   = gBattle->etcTrsList;
    dst = gBattle->trsData + gBattle->trsOffset;
    if (n != NULL) {
        do {
            if (gBattle->trsOffset > 0x800 - n->size) {
                break;
            }
            cur = n;
            MIi_CpuCopy16(n->data, dst, n->size);
            dst += n->size;
            gBattle->trsOffset += n->size;
            n = n->next;
            if (cur->data != NULL) {
                OS_FreeToHeap(0, -1, cur->data);
                cur->data = NULL;
            }
            if (cur != NULL) {
                OS_FreeToHeap(0, -1, cur);
            }
        } while (n != NULL);
    }
    gBattle->etcTrsList = n;
}
