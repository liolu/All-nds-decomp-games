/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern TrsGameWorkPtr *gTrsGameWork;
extern s32 ObjParaSetFirst;

void setObjParaAllFirst(void) {
    gTrsGameWork->unk_10 |= 4;
    gTrsGameWork->unk_10 |= 8;
    gTrsGameWork->unk_1C = &ObjParaSetFirst;
    gTrsGameWork->unk_10 &= 0xFFF0000F;
    gTrsGameWork->unk_10 &= ~1;
    gTrsGameWork->unk_10 &= ~2;
    gTrsGameWork->unk_14 = 0;
    gTrsGameWork->unk_18 = 0;
}
