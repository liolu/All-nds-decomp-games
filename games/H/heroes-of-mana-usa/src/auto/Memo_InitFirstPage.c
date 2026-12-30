#include "m2c.h"
#include "ov117_state.h"

s32 Memo_OpenCurrentPage();
extern s32 sMemoBuffers[];
extern M2C_UNK data_ov117_020f12c0;
extern MemoTopicBarParams sMemoTopicBarParams;
extern MemoCharacterListInfo sMemoCharacterListInfo;
extern MemoCharacterBarParams sMemoCharacterBarParams;
extern MemoMonsterBarParams sMemoMonsterBarParams;

void Memo_InitFirstPage(void) {
    s32 newFlags;

    sMemoCharacterListInfo.unk_FB0    = (((sMemoCharacterListInfo.unk_FB0 & ~0x01000000) | 0x06000000) & 0xFF0000FF) | 0x700;
    sMemoBuffers[0x42C / 4]           = sMemoBuffers[0x42C / 4] & ~0x10000;
    newFlags                          = sMemoBuffers[0xE0 / 4] & ~2;
    sMemoBuffers[0xE0 / 4]            = newFlags;
    sMemoCharacterBarParams.pageState = (u16) (sMemoCharacterBarParams.pageState & ~0x100);
    sMemoTopicBarParams.pageState     = (u16) (sMemoTopicBarParams.pageState & ~0x100);
    sMemoMonsterBarParams.pageState   = (u16) (sMemoMonsterBarParams.pageState & ~0x100);
    sMemoBuffers[0x204 / 4]           = sMemoBuffers[0x204 / 4] & ~1;
    M2C_FIELD(&data_ov117_020f12c0, u16 *, 0x32) = (u16) ((M2C_FIELD(&data_ov117_020f12c0, u16 *, 0x32) & 0xFFFFFE01) | 0xCA);
    M2C_FIELD(&sMemoBuffers, u16 *, 0x36)        = (u16) ((M2C_FIELD(&sMemoBuffers, u16 *, 0x36) & 0xFFFFFE01) | 0xCA);
    sMemoBuffers[0xE0 / 4]                       = newFlags & ~0x3FC;
    Memo_OpenCurrentPage();
}
