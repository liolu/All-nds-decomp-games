/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct TrsUnitData {
    u32 type : 5;
    u32 size : 11;
    u32 offset : 16;
} TrsUnitData;
void MI_CpuCopy8(void *, void *, s32);
void SetUD_ST_paras(u8 *src, s32 size) {
    TrsUnitData *header = (TrsUnitData *) (gBattle->trsData + gBattle->trsOffset);
    header->type        = 14;
    header->size        = size;
    header->offset      = src - ((s32) gGameData->units);
    MI_CpuCopy8(src, header + 1, size);
    gBattle->trsOffset += ((size + 3) & ~3) + 4;
}
