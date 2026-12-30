/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 SceneEvent_GetType[];
extern u8 SceneEvent_GetId[];
extern u8 SceneEvent_GetFlag[];
extern u8 SceneEvent_GetArg[];
extern u8 UnitColorEvent_TouchStatic[];
extern u8 UnitColorEvent_Destruct[];
extern u8 UnitColorEvent_DeleteDtor[];
extern u8 UnitColorEvent_IsFinished[];
extern u8 UnitColorEvent_Update[];
extern u8 UnitColorEvent_Draw[];
extern u8 UnitColorDataClass_CreateInstance[];
extern u8 UnitColorDataClass_GetName[];

u32 gUnitColorEventVtable[14]     = {(u32) &UnitColorEvent_Destruct,
                                     (u32) &UnitColorEvent_DeleteDtor,
                                     (u32) &UnitColorEvent_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &SceneEvent_GetType,
                                     (u32) &SceneEvent_GetId,
                                     (u32) &SceneEvent_GetFlag,
                                     (u32) &SceneEvent_GetArg,
                                     (u32) &UnitColorEvent_IsFinished,
                                     (u32) &UnitColorEvent_Update,
                                     (u32) &UnitColorEvent_Draw,
                                     0x00000000,
                                     0x00000000};
u32 gUnitColorDataClassVtable[19] = {(u32) &UnitColorDataClass_GetName,
                                     (u32) &UnitColorDataClass_CreateInstance,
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
                                     0x00000000};
