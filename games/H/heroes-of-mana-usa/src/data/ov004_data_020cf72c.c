/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtr_SerialBlob_Dtor[];
extern u8 SerialBlob_DeleteDtor[];
extern u8 SpriteCell_Destruct[];
extern u8 SpriteCell_DeleteDtor[];
extern u8 SpriteCell_GetTextureCount[];
extern u8 SpriteCell_GetTexture[];
extern u8 SpriteCell_Draw[];
extern u8 SpriteSeqList_Destruct[];
extern u8 SpriteSeqList_DeleteDtor[];
extern u8 SpriteSeqList_SetData[];
extern u8 SpriteSeqList_GetFrameCount[];
extern u8 SpriteSeqList_GetStepCount[];
extern u8 SpriteSeqList_GetStep[];
extern u8 SpriteSeqList_FindStepAtFrame[];
extern u8 SpriteAnim_Destruct[];
extern u8 SpriteAnim_DeleteDtor[];
extern u8 SpriteAnim_SetVisible[];
extern u8 SpriteAnim_SetAnim[];
extern u8 SpriteAnim_SetFrame[];
extern u8 SpriteAnim_SetSpeed[];
extern u8 SpriteAnim_SetFlagBit1[];
extern u8 SpriteAnim_SetPosition[];
extern u8 SpriteAnim_SetRotation[];
extern u8 SpriteAnim_SetScale[];
extern u8 SpriteAnim_SetColor[];
extern u8 SpriteAnim_SetDrawParam[];
extern u8 SpriteAnim_IsVisible[];
extern u8 SpriteAnim_GetAnimNo[];
extern u8 SpriteAnim_GetFrame[];
extern u8 SpriteAnim_GetSeqSlot3[];
extern u8 SpriteAnim_GetSpeed[];
extern u8 SpriteAnim_GetFlagBit1[];
extern u8 SpriteAnim_GetPosition[];
extern u8 SpriteAnim_GetRotation[];
extern u8 SpriteAnim_GetScale[];
extern u8 SpriteAnim_GetColor[];
extern u8 SpriteAnim_GetDrawParam[];
extern u8 SpriteAnim_GetCurrentCell[];
extern u8 SpriteAnim_Update[];
extern u8 SpriteAnim_Draw[];

u32 gSpriteCellVtable[7]    = {(u32) &SpriteCell_Destruct,
                               (u32) &SpriteCell_DeleteDtor,
                               (u32) &SpriteCell_GetTextureCount,
                               (u32) &SpriteCell_GetTexture,
                               (u32) &SpriteCell_Draw,
                               0x00000000,
                               0x00000000};
u32 gSpriteSeqListVtable[9] = {(u32) &SpriteSeqList_Destruct,
                               (u32) &SpriteSeqList_DeleteDtor,
                               (u32) &SpriteSeqList_SetData,
                               (u32) &SpriteSeqList_GetFrameCount,
                               (u32) &SpriteSeqList_GetStepCount,
                               (u32) &SpriteSeqList_GetStep,
                               (u32) &SpriteSeqList_FindStepAtFrame,
                               0x00000000,
                               0x00000000};
u32 gSpriteAnimVtable[32]   = {(u32) &SpriteAnim_Destruct,
                               (u32) &SpriteAnim_DeleteDtor,
                               (u32) &SpriteAnim_SetVisible,
                               (u32) &SpriteAnim_SetAnim,
                               (u32) &SpriteAnim_SetFrame,
                               (u32) &SpriteAnim_SetSpeed,
                               (u32) &SpriteAnim_SetFlagBit1,
                               (u32) &SpriteAnim_SetPosition,
                               (u32) &SpriteAnim_SetRotation,
                               (u32) &SpriteAnim_SetScale,
                               (u32) &SpriteAnim_SetColor,
                               (u32) &SpriteAnim_SetDrawParam,
                               (u32) &SpriteAnim_IsVisible,
                               (u32) &SpriteAnim_GetAnimNo,
                               (u32) &SpriteAnim_GetFrame,
                               (u32) &SpriteAnim_GetSeqSlot3,
                               (u32) &SpriteAnim_GetSpeed,
                               (u32) &SpriteAnim_GetFlagBit1,
                               (u32) &SpriteAnim_GetPosition,
                               (u32) &SpriteAnim_GetRotation,
                               (u32) &SpriteAnim_GetScale,
                               (u32) &SpriteAnim_GetColor,
                               (u32) &SpriteAnim_GetDrawParam,
                               (u32) &SpriteAnim_GetCurrentCell,
                               (u32) &SpriteAnim_Update,
                               (u32) &SpriteAnim_Draw,
                               0x00000000,
                               0x00000000,
                               (u32) &SharedPtr_SerialBlob_Dtor,
                               (u32) &SerialBlob_DeleteDtor,
                               0x00000000,
                               0x00000000};
