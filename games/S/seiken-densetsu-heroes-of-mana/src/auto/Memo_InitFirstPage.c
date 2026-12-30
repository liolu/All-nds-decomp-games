#include "m2c.h"

M2C_UNK Memo_OpenCurrentPage();                      /* extern */
extern M2C_UNK sMemoBuffers;
extern M2C_UNK data_ov117_020ec3c0;
extern M2C_UNK sMemoTopicBarParams;
extern M2C_UNK sMemoCharacterListInfo;
extern M2C_UNK sMemoCharacterBarParams;
extern M2C_UNK sMemoMonsterBarParams;

void Memo_InitFirstPage(void) {
    s32 newFlags;

    M2C_FIELD(&sMemoCharacterListInfo, s32 *, 0xfac) =
        (s32) ((((M2C_FIELD(&sMemoCharacterListInfo, s32 *, 0xfac) & ~0x01000000) | 0x06000000) & 0xFF0000FF) | 0x700);
    M2C_FIELD(&sMemoBuffers, s32 *, 0x42C)           = (s32) (M2C_FIELD(&sMemoBuffers, s32 *, 0x42C) & ~0x10000);
    newFlags                                         = M2C_FIELD(&sMemoBuffers, s32 *, 0xE0) & ~2;
    M2C_FIELD(&sMemoBuffers, s32 *, 0xE0)            = newFlags;
    M2C_FIELD(&sMemoCharacterBarParams, u16 *, 0xFE) = (u16) (M2C_FIELD(&sMemoCharacterBarParams, u16 *, 0xFE) & ~0x100);
    M2C_FIELD(&sMemoTopicBarParams, u16 *, 0x9A)     = (u16) (M2C_FIELD(&sMemoTopicBarParams, u16 *, 0x9A) & ~0x100);
    M2C_FIELD(&sMemoMonsterBarParams, u16 *, 0xd2)   = (u16) (M2C_FIELD(&sMemoMonsterBarParams, u16 *, 0xd2) & ~0x100);
    M2C_FIELD(&sMemoBuffers, s32 *, 0x204)           = (s32) (M2C_FIELD(&sMemoBuffers, s32 *, 0x204) & ~1);
    M2C_FIELD(&data_ov117_020ec3c0, u16 *, 0x32) = (u16) ((M2C_FIELD(&data_ov117_020ec3c0, u16 *, 0x32) & 0xFFFFFE01) | 0xCA);
    M2C_FIELD(&sMemoBuffers, u16 *, 0x36)        = (u16) ((M2C_FIELD(&sMemoBuffers, u16 *, 0x36) & 0xFFFFFE01) | 0xCA);
    M2C_FIELD(&sMemoBuffers, s32 *, 0xE0)        = (s32) (newFlags & ~0x3FC);
    Memo_OpenCurrentPage();
}
