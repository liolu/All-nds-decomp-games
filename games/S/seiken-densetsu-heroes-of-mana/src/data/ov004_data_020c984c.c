/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 KeyingFCurveData_GetFrameCount[];
extern u8 LightWaveFCurveData_TouchStatic[];
extern u8 LightWaveFCurveData_CreatePlayer[];
extern u8 LightWaveFCurveData_Load[];
extern u8 LightWaveFCurveData_Destruct[];
extern u8 LightWaveFCurveData_DeleteDtor[];
extern u8 LightWaveFCurveDataClass_CreateInstance[];
extern u8 LightWaveFCurveDataClass_GetName[];

u32 gLightWaveFCurveDataClassVtable[4] = {(u32) &LightWaveFCurveDataClass_GetName,
                                          (u32) &LightWaveFCurveDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gLightWaveFCurveDataVtable[10]     = {(u32) &LightWaveFCurveData_Destruct,
                                          (u32) &LightWaveFCurveData_DeleteDtor,
                                          (u32) &LightWaveFCurveData_TouchStatic,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          (u32) &LightWaveFCurveData_Load,
                                          (u32) &LightWaveFCurveData_CreatePlayer,
                                          (u32) &KeyingFCurveData_GetFrameCount,
                                          0x00000000,
                                          0x00000000};
