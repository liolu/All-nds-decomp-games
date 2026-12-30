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
extern u8 UnitSelector_Load[];
extern u8 UnitSelector_Destruct[];
extern u8 UnitSelector_DeleteDtor[];
extern u8 UnitShadowChangeEvent_TouchStatic[];
extern u8 UnitShadowChange_Destruct[];
extern u8 UnitShadowChange_DeleteDtor[];
extern u8 UnitShadowChangeEvent_IsFinished[];
extern u8 UnitShadowChangeEvent_Update[];
extern u8 UnitShadowChangeEvent_Draw[];
extern u8 UnitShadowChangeClass_CreateInstance[];
extern u8 UnitShadowChangeClass_GetName[];
extern u8 UnitShadowDataClass_CreateInstance[];
extern u8 UnitShadowDataClass_GetName[];

u32 gUnitSelectorVtable[8]                = {(u32) &UnitSelector_Destruct,
                                             (u32) &UnitSelector_DeleteDtor,
                                             (u32) &SharedPtrCtrl_GetZero,
                                             (u32) &SharedPtrCtrl_DisposeNoop,
                                             (u32) &SharedPtrCtrl_GetDeleterNull,
                                             (u32) &UnitSelector_Load,
                                             0x00000000,
                                             0x00000000};
u32 gUnitShadowChangeEventClassVtable[11] = {(u32) &UnitShadowChangeClass_GetName,
                                             (u32) &UnitShadowChangeClass_CreateInstance,
                                             0x00000000,
                                             0x00000000,
                                             (u32) &SharedPtrCtrl_BaseDtor,
                                             (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                             (u32) &SharedPtrCtrl_GetZero,
                                             (u32) &SharedPtrCtrl_DisposeNoop,
                                             (u32) &SharedPtrCtrl_GetDeleterNull,
                                             0x00000000,
                                             0x00000000};
u32 gUnitShadowChangeEventVtable[14]      = {(u32) &UnitShadowChange_Destruct,
                                             (u32) &UnitShadowChange_DeleteDtor,
                                             (u32) &UnitShadowChangeEvent_TouchStatic,
                                             (u32) &SharedPtrCtrl_DisposeNoop,
                                             (u32) &SharedPtrCtrl_GetDeleterNull,
                                             (u32) &SceneEvent_GetType,
                                             (u32) &SceneEvent_GetId,
                                             (u32) &SceneEvent_GetFlag,
                                             (u32) &SceneEvent_GetArg,
                                             (u32) &UnitShadowChangeEvent_IsFinished,
                                             (u32) &UnitShadowChangeEvent_Update,
                                             (u32) &UnitShadowChangeEvent_Draw,
                                             0x00000000,
                                             0x00000000};
u32 gUnitShadowDataClassVtable[19]        = {(u32) &UnitShadowDataClass_GetName,
                                             (u32) &UnitShadowDataClass_CreateInstance,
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
