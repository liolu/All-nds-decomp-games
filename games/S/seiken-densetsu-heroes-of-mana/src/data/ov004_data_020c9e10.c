/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 ObjMotionEvent_TouchStatic[];
extern u8 ObjMotionEvent_Destruct[];
extern u8 ObjMotionEvent_DeleteDtor[];
extern u8 ObjMotionEvent_IsFinished[];
extern u8 ObjMotionEvent_Update[];
extern u8 ObjMotionEvent_Draw[];
extern u8 NullModel_Draw[];
extern u8 NullModel_Update[];
extern u8 NullModel_GetAnimFrame[];
extern u8 NullModel_GetAnimFrameCount[];
extern u8 NullModel_GetOrientationMtx[];
extern u8 NullModel_SetOrientationMtx[];
extern u8 NullModel_IsBillboard[];
extern u8 NullModel_SetBillboard[];
extern u8 NullModel_IsTranslucent[];
extern u8 NullModel_SetTranslucent[];
extern u8 NullModel_GetScale[];
extern u8 NullModel_SetScale[];
extern u8 NullModel_GetRotation[];
extern u8 NullModel_SetRotation[];
extern u8 NullModel_GetPosition[];
extern u8 NullModel_SetPosition[];
extern u8 NullModel_GetTextureAnim[];
extern u8 NullModel_SetTextureAnim[];
extern u8 NullModel_GetColor[];
extern u8 NullModel_SetColor[];
extern u8 NullTexAnimPlayer_Update[];
extern u8 NullTexAnimPlayer_GetFrame[];
extern u8 NullTexAnimPlayer_GetFrameCount[];
extern u8 NullTexAnimPlayer_Reset[];
extern u8 NullTexAnimPlayer_GetPalette[];
extern u8 NullTexAnimPlayer_GetTexture[];
extern u8 NullColorPlayer_Update[];
extern u8 NullColorPlayer_GetFrame[];
extern u8 NullColorPlayer_GetFrameCount[];
extern u8 NullColorPlayer_Reset[];
extern u8 NullColorPlayer_GetColor[];
extern u8 NullColorPlayer_Destruct[];
extern u8 NullColorPlayer_DeleteDtor[];
extern u8 NullTexAnimPlayer_Destruct[];
extern u8 NullTexAnimPlayer_DeleteDtor[];
extern u8 NullModel_Destruct[];
extern u8 NullModel_DeleteDtor[];
extern u8 ObjMotionEventClass_CreateInstance[];
extern u8 ObjMotionEventClass_GetName[];

u32 gObjMotionEventClassVtable[4] = {(u32) &ObjMotionEventClass_GetName, (u32) &ObjMotionEventClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gNullColorPlayerVtable[9]     = {(u32) &NullColorPlayer_Destruct,
                                     (u32) &NullColorPlayer_DeleteDtor,
                                     (u32) &NullColorPlayer_GetColor,
                                     (u32) &NullColorPlayer_Reset,
                                     (u32) &NullColorPlayer_GetFrameCount,
                                     (u32) &NullColorPlayer_GetFrame,
                                     (u32) &NullColorPlayer_Update,
                                     0x00000000,
                                     0x00000000};
u32 gNullTexAnimPlayerVtable[10]  = {(u32) &NullTexAnimPlayer_Destruct,
                                     (u32) &NullTexAnimPlayer_DeleteDtor,
                                     (u32) &NullTexAnimPlayer_GetTexture,
                                     (u32) &NullTexAnimPlayer_GetPalette,
                                     (u32) &NullTexAnimPlayer_Reset,
                                     (u32) &NullTexAnimPlayer_GetFrameCount,
                                     (u32) &NullTexAnimPlayer_GetFrame,
                                     (u32) &NullTexAnimPlayer_Update,
                                     0x00000000,
                                     0x00000000};
u32 gObjMotionEventVtable[14]     = {(u32) &ObjMotionEvent_Destruct,
                                     (u32) &ObjMotionEvent_DeleteDtor,
                                     (u32) &ObjMotionEvent_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SceneEvent_GetType,
                                     (u32) &SceneEvent_GetId,
                                     (u32) &SceneEvent_GetFlag,
                                     (u32) &SceneEvent_GetArg,
                                     (u32) &ObjMotionEvent_IsFinished,
                                     (u32) &ObjMotionEvent_Update,
                                     (u32) &ObjMotionEvent_Draw,
                                     0x00000000,
                                     0x00000000};
u32 gNullModelVtable[24]          = {(u32) &NullModel_Destruct,
                                     (u32) &NullModel_DeleteDtor,
                                     (u32) &NullModel_SetColor,
                                     (u32) &NullModel_GetColor,
                                     (u32) &NullModel_SetTextureAnim,
                                     (u32) &NullModel_GetTextureAnim,
                                     (u32) &NullModel_SetPosition,
                                     (u32) &NullModel_GetPosition,
                                     (u32) &NullModel_SetRotation,
                                     (u32) &NullModel_GetRotation,
                                     (u32) &NullModel_SetScale,
                                     (u32) &NullModel_GetScale,
                                     (u32) &NullModel_SetTranslucent,
                                     (u32) &NullModel_IsTranslucent,
                                     (u32) &NullModel_SetBillboard,
                                     (u32) &NullModel_IsBillboard,
                                     (u32) &NullModel_SetOrientationMtx,
                                     (u32) &NullModel_GetOrientationMtx,
                                     (u32) &NullModel_GetAnimFrameCount,
                                     (u32) &NullModel_GetAnimFrame,
                                     (u32) &NullModel_Update,
                                     (u32) &NullModel_Draw,
                                     0x00000000,
                                     0x00000000};
