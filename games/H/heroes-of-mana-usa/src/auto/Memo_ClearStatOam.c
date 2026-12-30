#include "m2c.h"
typedef struct OamSlot {
    s32 attr01;
    u16 attr2;
} OamSlot;
extern OamSlot sMemoMonsterView[][8];
void Memo_ClearStatOam(s32 group) {
    s32 i;
    for (i = 0; i < 8; i++) {
        sMemoMonsterView[group][i].attr01 = 0x200;
        sMemoMonsterView[group][i].attr2  = 0;
    }
}
