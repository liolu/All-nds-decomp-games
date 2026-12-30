#include "m2c.h"

M2C_UNK OS_FreeToHeap(s32, M2C_UNK, s32);           /* extern */
M2C_UNK FreeBattle_FreePreviewAnim();                      /* extern */
extern M2C_UNK data_ov120_020ef160;

typedef struct {
    u8 pad[0xA18];
    s32 arr[11];
} Data46dc;

extern Data46dc data_ov120_020ef63c;

void FreeBattle_FreeBuffers(void) {
    s32 i;

    FreeBattle_FreePreviewAnim();
    OS_FreeToHeap(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 0xC));
    OS_FreeToHeap(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 4));
    OS_FreeToHeap(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 0));
    OS_FreeToHeap(0, -1, M2C_FIELD(&data_ov120_020ef160, s32 *, 8));
    for (i = 0; i < 0xB; i++) {
        OS_FreeToHeap(0, -1, data_ov120_020ef63c.arr[i]);
    }
}
