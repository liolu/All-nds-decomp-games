#include "m2c.h"

typedef struct OamSlot {
    s32 attr01;
    u16 attr2;
} OamSlot;
typedef struct MemoRowNameView {
    u8 unk_0[0x494];
    OamSlot rows[1][8];
} MemoRowNameView;
extern MemoRowNameView sMemoWork;

void Memo_ClearRowNameOam(s32 row) {
    s32 i;
    for (i = 0; i < 8; i++) {
        sMemoWork.rows[row][i].attr01 = 0x200;
        sMemoWork.rows[row][i].attr2  = 0;
    }
}
