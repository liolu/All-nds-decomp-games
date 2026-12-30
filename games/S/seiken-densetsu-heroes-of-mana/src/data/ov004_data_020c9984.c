/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 KeyingMotionData_CreatePlayer[];
extern u8 KeyingMotionData_GetFrameCount[];
extern u8 KeyingMotionData_Load[];
extern u8 LightWaveMotionData_TouchStatic[];
extern u8 LightWaveMotionData_Destruct[];
extern u8 LightWaveMotionData_DeleteDtor[];
extern u8 LightWaveMotionDataClass_CreateInstance[];
extern u8 LightWaveMotionDataClass_GetName[];

u32 gLightWaveMotionDataClassVtable[4] = {(u32) &LightWaveMotionDataClass_GetName,
                                          (u32) &LightWaveMotionDataClass_CreateInstance, 0x00000000, 0x00000000};
u32 gLightWaveMotionDataVtable[10]     = {(u32) &LightWaveMotionData_Destruct,
                                          (u32) &LightWaveMotionData_DeleteDtor,
                                          (u32) &LightWaveMotionData_TouchStatic,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          (u32) &KeyingMotionData_Load,
                                          (u32) &KeyingMotionData_CreatePlayer,
                                          (u32) &KeyingMotionData_GetFrameCount,
                                          0x00000000,
                                          0x00000000};
