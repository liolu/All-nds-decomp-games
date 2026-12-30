#include "m2c.h"

typedef struct OamSlot {
    s32 attr01;
    s16 attr2;
    u16 pad;
} OamSlot;
typedef struct MemoStatTextOam {
    u8 unk_0[0x794];
    OamSlot statText[12][8];
} MemoStatTextOam;

extern MemoStatTextOam sMemoWork;

void Memo_ClearStatTextOam(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 8; j++) {
            sMemoWork.statText[i][j].attr01 = 0x200;
            sMemoWork.statText[i][j].attr2  = 0;
        }
    }
}
