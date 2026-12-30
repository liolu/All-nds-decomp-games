/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SpriteModel_SetTranslucent[];
extern u8 SpriteModel_IsTranslucent[];
extern u8 SpriteModel_ResetAnim[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 NceMotionEvent_TouchStatic[];
extern u8 NceMotionEvent_Destruct[];
extern u8 NceMotionEvent_DeleteDtor[];
extern u8 SpriteModelProxy_DeleteDtor[];
extern u8 NceMotionEvent_IsFinished[];
extern u8 NceMotionEvent_Update[];
extern u8 NceMotionEvent_Draw[];
extern u8 SpriteModelProxy_Draw[];
extern u8 SpriteModelProxy_Update[];
extern u8 SpriteModelProxy_GetAnimFrame[];
extern u8 SpriteModelProxy_GetAnimFrameCount[];
extern u8 SpriteModelProxy_GetOrientationMtx[];
extern u8 SpriteModelProxy_SetOrientationMtx[];
extern u8 SpriteModelProxy_IsBillboard[];
extern u8 SpriteModelProxy_SetBillboard[];
extern u8 SpriteModelProxy_IsTranslucent[];
extern u8 SpriteModelProxy_SetTranslucent[];
extern u8 SpriteModelProxy_GetScale[];
extern u8 SpriteModelProxy_SetScale[];
extern u8 SpriteModelProxy_GetRotation[];
extern u8 SpriteModelProxy_SetRotation[];
extern u8 SpriteModelProxy_GetPosition[];
extern u8 SpriteModelProxy_SetPosition[];
extern u8 SpriteModelProxy_GetTextureAnim[];
extern u8 SpriteModelProxy_SetTextureAnim[];
extern u8 SpriteModelProxy_GetColor[];
extern u8 SpriteModelProxy_SetColor[];
extern u8 NullSpriteModel_Draw[];
extern u8 NullSpriteModel_Update[];
extern u8 NullSpriteModel_GetAnimFrame[];
extern u8 NullSpriteModel_GetAnimFrameCount[];
extern u8 NullSpriteModel_GetOrientationMtx[];
extern u8 NullSpriteModel_SetOrientationMtx[];
extern u8 NullSpriteModel_IsBillboard[];
extern u8 NullSpriteModel_SetBillboard[];
extern u8 NullSpriteModel_GetScale[];
extern u8 NullSpriteModel_SetScale[];
extern u8 NullSpriteModel_GetRotation[];
extern u8 NullSpriteModel_SetRotation[];
extern u8 NullSpriteModel_GetPosition[];
extern u8 NullSpriteModel_SetPosition[];
extern u8 NullSpriteModel_GetColor[];
extern u8 NullSpriteModel_SetColor[];
extern u8 NullSpriteModel_IsTranslucent[];
extern u8 NullSpriteModel_SetTranslucent[];
extern u8 NullSpriteModel_Destruct[];
extern u8 NullSpriteModel_DeleteDtor[];
extern u8 SpriteModelProxy_Destruct[];
extern u8 NceMotionEventClass_CreateInstance[];
extern u8 NceMotionEventClass_GetName[];

u32 gNceMotionEventClassVtable[4] = {(u32) &NceMotionEventClass_GetName, (u32) &NceMotionEventClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gNceMotionEventVtable[14]     = {(u32) &NceMotionEvent_Destruct,
                                     (u32) &NceMotionEvent_DeleteDtor,
                                     (u32) &NceMotionEvent_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SceneEvent_GetType,
                                     (u32) &SceneEvent_GetId,
                                     (u32) &SceneEvent_GetFlag,
                                     (u32) &SceneEvent_GetArg,
                                     (u32) &NceMotionEvent_IsFinished,
                                     (u32) &NceMotionEvent_Update,
                                     (u32) &NceMotionEvent_Draw,
                                     0x00000000,
                                     0x00000000};
u32 gSpriteModelProxyVtable[24]   = {(u32) &SpriteModelProxy_Destruct,
                                     (u32) &SpriteModelProxy_DeleteDtor,
                                     (u32) &SpriteModelProxy_SetColor,
                                     (u32) &SpriteModelProxy_GetColor,
                                     (u32) &SpriteModelProxy_SetTextureAnim,
                                     (u32) &SpriteModelProxy_GetTextureAnim,
                                     (u32) &SpriteModelProxy_SetPosition,
                                     (u32) &SpriteModelProxy_GetPosition,
                                     (u32) &SpriteModelProxy_SetRotation,
                                     (u32) &SpriteModelProxy_GetRotation,
                                     (u32) &SpriteModelProxy_SetScale,
                                     (u32) &SpriteModelProxy_GetScale,
                                     (u32) &SpriteModelProxy_SetTranslucent,
                                     (u32) &SpriteModelProxy_IsTranslucent,
                                     (u32) &SpriteModelProxy_SetBillboard,
                                     (u32) &SpriteModelProxy_IsBillboard,
                                     (u32) &SpriteModelProxy_SetOrientationMtx,
                                     (u32) &SpriteModelProxy_GetOrientationMtx,
                                     (u32) &SpriteModelProxy_GetAnimFrameCount,
                                     (u32) &SpriteModelProxy_GetAnimFrame,
                                     (u32) &SpriteModelProxy_Update,
                                     (u32) &SpriteModelProxy_Draw,
                                     0x00000000,
                                     0x00000000};
u32 gNullSpriteModelVtable[25]    = {(u32) &NullSpriteModel_Destruct,
                                     (u32) &NullSpriteModel_DeleteDtor,
                                     (u32) &NullSpriteModel_SetTranslucent,
                                     (u32) &NullSpriteModel_IsTranslucent,
                                     (u32) &NullSpriteModel_SetColor,
                                     (u32) &NullSpriteModel_GetColor,
                                     (u32) &NullSpriteModel_SetPosition,
                                     (u32) &NullSpriteModel_GetPosition,
                                     (u32) &NullSpriteModel_SetRotation,
                                     (u32) &NullSpriteModel_GetRotation,
                                     (u32) &NullSpriteModel_SetScale,
                                     (u32) &NullSpriteModel_GetScale,
                                     (u32) &SpriteModel_SetTranslucent,
                                     (u32) &SpriteModel_IsTranslucent,
                                     (u32) &NullSpriteModel_SetBillboard,
                                     (u32) &NullSpriteModel_IsBillboard,
                                     (u32) &NullSpriteModel_SetOrientationMtx,
                                     (u32) &NullSpriteModel_GetOrientationMtx,
                                     (u32) &SpriteModel_ResetAnim,
                                     (u32) &NullSpriteModel_GetAnimFrameCount,
                                     (u32) &NullSpriteModel_GetAnimFrame,
                                     (u32) &NullSpriteModel_Update,
                                     (u32) &NullSpriteModel_Draw,
                                     0x00000000,
                                     0x00000000};
