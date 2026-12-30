#include "m2c.h"
#include "ov117_state.h"

extern MemoWork sMemoWork;
void Memo_ClearSpriteSet16(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        sMemoWork.unk_414[i].attr01 = 0x200;
        sMemoWork.unk_414[i].attr2  = 0;
    }
}
