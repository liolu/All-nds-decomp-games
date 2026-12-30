/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct TexTransfer {
    s32 *done;
    s32 data;
    s32 addr;
    s32 size;
    struct TexTransfer *next;
} TexTransfer;

extern u32 sTexTransferSize;
void GX_LoadTex(s32, s32, s32);
void OS_FreeToHeap(s32, s32, void *);

void TransTex2VramSub(TexTransfer **queue) {
    TexTransfer *node = *queue;
    if (node != 0) {
        if (node->next != 0) {
            TransTex2VramSub(&node->next);
        }
        if (sTexTransferSize < 0x8000) {
            GX_LoadTex((*queue)->data, (*queue)->addr, (*queue)->size);
            *(*queue)->done = 1;
            sTexTransferSize += (*queue)->size;
            if (*queue != 0) {
                OS_FreeToHeap(0, -1, *queue);
                *queue = 0;
            }
            *queue = 0;
        }
    }
}
