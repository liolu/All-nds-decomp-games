/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 ObjMeshFrame_Destruct[];
extern u8 ObjMeshFrame_Load[];
extern u8 ObjMeshFrame_DeleteDtor[];
extern u8 SpriteModel_Destruct[];
extern u8 SpriteModel_DeleteDtor[];
extern u8 SpriteModel_SetAnimIndex[];
extern u8 SpriteModel_GetAnimIndex[];
extern u8 SpriteModel_SetColor[];
extern u8 SpriteModel_GetColor[];
extern u8 SpriteModel_SetPosition[];
extern u8 SpriteModel_GetPosition[];
extern u8 SpriteModel_SetRotation[];
extern u8 SpriteModel_GetRotation[];
extern u8 SpriteModel_SetScale[];
extern u8 SpriteModel_GetScale[];
extern u8 SpriteModel_SetTranslucent[];
extern u8 SpriteModel_IsTranslucent[];
extern u8 SpriteModel_SetBillboard[];
extern u8 SpriteModel_IsBillboard[];
extern u8 SpriteModel_SetOrientationMtx[];
extern u8 SpriteModel_GetOrientationMtx[];
extern u8 SpriteModel_ResetAnim[];
extern u8 SpriteModel_GetAnimFrame[];
extern u8 SpriteModel_GetAnimFrameCount[];
extern u8 SpriteModel_UpdateAnim[];
extern u8 SpriteModel_Draw[];

u32 data_ov004_020ce378[8]  = {(u32) &ObjMeshFrame_Destruct,
                               (u32) &ObjMeshFrame_DeleteDtor,
                               (u32) &SharedPtrCtrl_GetZero,
                               (u32) &SharedPtrCtrl_DisposeNoop,
                               (u32) &SharedPtrCtrl_GetDeleterNull,
                               (u32) &ObjMeshFrame_Load,
                               0x00000000,
                               0x00000000};
u32 data_ov004_020ce398[25] = {(u32) &SpriteModel_Destruct,
                               (u32) &SpriteModel_DeleteDtor,
                               (u32) &SpriteModel_SetAnimIndex,
                               (u32) &SpriteModel_GetAnimIndex,
                               (u32) &SpriteModel_SetColor,
                               (u32) &SpriteModel_GetColor,
                               (u32) &SpriteModel_SetPosition,
                               (u32) &SpriteModel_GetPosition,
                               (u32) &SpriteModel_SetRotation,
                               (u32) &SpriteModel_GetRotation,
                               (u32) &SpriteModel_SetScale,
                               (u32) &SpriteModel_GetScale,
                               (u32) &SpriteModel_SetTranslucent,
                               (u32) &SpriteModel_IsTranslucent,
                               (u32) &SpriteModel_SetBillboard,
                               (u32) &SpriteModel_IsBillboard,
                               (u32) &SpriteModel_SetOrientationMtx,
                               (u32) &SpriteModel_GetOrientationMtx,
                               (u32) &SpriteModel_ResetAnim,
                               (u32) &SpriteModel_GetAnimFrame,
                               (u32) &SpriteModel_GetAnimFrameCount,
                               (u32) &SpriteModel_UpdateAnim,
                               (u32) &SpriteModel_Draw,
                               0x00000000,
                               0x00000000};
