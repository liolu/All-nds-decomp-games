/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 KeyingFCurveData_TouchStatic[];
extern u8 KeyingFCurveData_CreatePlayer[];
extern u8 KeyingFCurveData_GetFrameCount[];
extern u8 KeyingFCurveData_Load[];
extern u8 KeyingFCurveData_Destruct[];
extern u8 KeyingFCurveData_DeleteDtor[];
extern u8 KeyingFCurveDataClass_CreateInstance[];
extern u8 KeyingFCurveDataClass_GetName[];

u32 gKeyingFCurveDataClassVtable[4] = {(u32) &KeyingFCurveDataClass_GetName, (u32) &KeyingFCurveDataClass_CreateInstance,
                                       0x00000000, 0x00000000};
u32 gKeyingFCurveDataVtable[10]     = {(u32) &KeyingFCurveData_Destruct,
                                       (u32) &KeyingFCurveData_DeleteDtor,
                                       (u32) &KeyingFCurveData_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &KeyingFCurveData_Load,
                                       (u32) &KeyingFCurveData_CreatePlayer,
                                       (u32) &KeyingFCurveData_GetFrameCount,
                                       0x00000000,
                                       0x00000000};
