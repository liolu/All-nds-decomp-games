/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 SpriteModel_SetTranslucent[];
extern u8 SpriteModel_IsTranslucent[];
extern u8 SpriteModel_ResetAnim[];
extern u8 AxisSource_Destruct[];
extern u8 AxisSource_Load[];
extern u8 AxisSource_DeleteDtor[];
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
extern u8 NceMotionEventDataClass_CreateInstance[];
extern u8 NceMotionEventDataClass_GetName[];

u32 gNullSpriteModelVtable[25]         = {(u32) &NullSpriteModel_Destruct,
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
u32 gNceMotionEventDataClassVtable[27] = {(u32) &NceMotionEventDataClass_GetName,
                                          (u32) &NceMotionEventDataClass_CreateInstance,
                                          0x00000000,
                                          0x00000000,
                                          (u32) &SharedPtrCtrl_BaseDtor,
                                          (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                          (u32) &SharedPtrCtrl_GetZero,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          0x00000000,
                                          0x00000000,
                                          (u32) &SharedPtrCtrl_Data_Dtor,
                                          (u32) &SharedPtrCtrl_Data_DeleteDtor,
                                          (u32) &SharedPtrCtrl_GetZero,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000,
                                          (u32) &AxisSource_Destruct,
                                          (u32) &AxisSource_DeleteDtor,
                                          (u32) &SharedPtrCtrl_GetZero,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          (u32) &AxisSource_Load,
                                          0x00000000,
                                          0x00000000};
