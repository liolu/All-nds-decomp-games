#include "m2c.h"

typedef struct OamSlot {
    s32 attr01;
    s16 attr2;
    u16 pad;
} OamSlot;
typedef struct MemoRowTextOam {
    u8 unk_0[0x494];
    OamSlot rowText[12][8];
} MemoRowTextOam;

extern MemoRowTextOam sMemoWork;

void Memo_ClearListTextOam(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 12; i++) {
        for (j = 0; j < 8; j++) {
            sMemoWork.rowText[i][j].attr01 = 0x200;
            sMemoWork.rowText[i][j].attr2  = 0;
        }
    }
}
