/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern TrsGameWorkPtr *gTrsGameWork;
extern s32 ObjParaSetFirstForParent;

void setFirstGameCondition(void) {
    gTrsGameWork->unk_20 |= 4;
    gTrsGameWork->unk_20 |= 8;
    gTrsGameWork->unk_2C = &ObjParaSetFirstForParent;
    gTrsGameWork->unk_20 &= 0xFFF0000F;
    gTrsGameWork->unk_20 &= ~1;
    gTrsGameWork->unk_20 &= ~2;
    gTrsGameWork->unk_24 = 0;
    gTrsGameWork->unk_28 = 0;
}
