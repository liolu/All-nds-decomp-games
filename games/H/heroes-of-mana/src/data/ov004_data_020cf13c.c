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
extern u8 UnitShadowData_TouchStatic[];
extern u8 UnitShadowData_CreateEvent[];
extern u8 UnitShadowData_Load[];
extern u8 UnitShadowData_Destruct[];
extern u8 UnitShadowData_DeleteDtor[];
extern u8 UnitAnimChangeEvent_TouchStatic[];
extern u8 UnitAnimChangeEvent_Destruct[];
extern u8 UnitAnimChangeEvent_DeleteDtor[];
extern u8 UnitAnimChangeEvent_IsFinished[];
extern u8 UnitAnimChangeEvent_Update[];
extern u8 UnitAnimChangeEvent_Draw[];
extern u8 UnitAnimChangeClass_CreateInstance[];
extern u8 UnitAnimChangeClass_GetName[];
extern u8 UnitAnimDataClass_CreateInstance[];
extern u8 UnitAnimDataClass_GetName[];

u32 gUnitShadowChangeEventDataVtable[9] = {(u32) &UnitShadowData_Destruct,
                                           (u32) &UnitShadowData_DeleteDtor,
                                           (u32) &UnitShadowData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &UnitShadowData_Load,
                                           (u32) &UnitShadowData_CreateEvent,
                                           0x00000000,
                                           0x00000000};
u32 gUnitAnimChangeEventClassVtable[11] = {(u32) &UnitAnimChangeClass_GetName,
                                           (u32) &UnitAnimChangeClass_CreateInstance,
                                           0x00000000,
                                           0x00000000,
                                           (u32) &SharedPtrCtrl_BaseDtor,
                                           (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                           (u32) &SharedPtrCtrl_GetZero,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           0x00000000,
                                           0x00000000};
u32 gUnitAnimChangeEventVtable[14]      = {(u32) &UnitAnimChangeEvent_Destruct,
                                           (u32) &UnitAnimChangeEvent_DeleteDtor,
                                           (u32) &UnitAnimChangeEvent_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &SceneEvent_GetType,
                                           (u32) &SceneEvent_GetId,
                                           (u32) &SceneEvent_GetFlag,
                                           (u32) &SceneEvent_GetArg,
                                           (u32) &UnitAnimChangeEvent_IsFinished,
                                           (u32) &UnitAnimChangeEvent_Update,
                                           (u32) &UnitAnimChangeEvent_Draw,
                                           0x00000000,
                                           0x00000000};
u32 gUnitAnimDataClassVtable[19]        = {(u32) &UnitAnimDataClass_GetName,
                                           (u32) &UnitAnimDataClass_CreateInstance,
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
