/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct TrsNationData {
    u32 type : 5;
    u32 size : 11;
    u32 offset : 16;
} TrsNationData;
extern void MIi_CpuCopy16(s32, void *, s32);
void SetKUNI_paras(s32 src, s32 size) {
    TrsNationData *trs = (TrsNationData *) (gBattle->trsData + gBattle->trsOffset);
    trs->type          = 13;
    trs->size          = size;
    trs->offset        = src - ((s32) gGameData->nations);
    MIi_CpuCopy16(src, (u8 *) trs + 4, size);
    gBattle->trsOffset += ((size + 3) & ~3) + 4;
}
