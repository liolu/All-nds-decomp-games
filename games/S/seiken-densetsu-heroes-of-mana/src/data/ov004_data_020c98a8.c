/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 KeyingColorCurveData_TouchStatic[];
extern u8 KeyingColorCurveData_CreatePlayer[];
extern u8 KeyingColorCurveData_GetFrameCount[];
extern u8 KeyingColorCurveData_Load[];
extern u8 KeyingColorCurveData_Destruct[];
extern u8 KeyingColorCurveData_DeleteDtor[];
extern u8 KeyingColorCurveDataClass_CreateInstance[];
extern u8 KeyingColorCurveDataClass_GetName[];

u32 gKeyingColorCurveDataClassVtable[4] = {(u32) &KeyingColorCurveDataClass_GetName,
                                           (u32) &KeyingColorCurveDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gKeyingColorCurveDataVtable[10]     = {(u32) &KeyingColorCurveData_Destruct,
                                           (u32) &KeyingColorCurveData_DeleteDtor,
                                           (u32) &KeyingColorCurveData_TouchStatic,
                                           (u32) &SharedPtrCtrl_DisposeNoop,
                                           (u32) &SharedPtrCtrl_GetDeleterNull,
                                           (u32) &KeyingColorCurveData_Load,
                                           (u32) &KeyingColorCurveData_CreatePlayer,
                                           (u32) &KeyingColorCurveData_GetFrameCount,
                                           0x00000000,
                                           0x00000000};
