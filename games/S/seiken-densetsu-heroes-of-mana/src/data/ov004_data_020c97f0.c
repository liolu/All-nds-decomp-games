/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 EnvelopeFCurveData_GetFrameCount[];
extern u8 EnvelopeFCurveData_TouchStatic[];
extern u8 EnvelopeFCurveData_CreatePlayer[];
extern u8 EnvelopeFCurveData_Load[];
extern u8 EnvelopeFCurveData_Destruct[];
extern u8 EnvelopeFCurveData_DeleteDtor[];
extern u8 EnvelopeFCurveDataClass_CreateInstance[];
extern u8 EnvelopeFCurveDataClass_GetName[];

u32 data_ov004_020c97f0[4]        = {(u32) &EnvelopeFCurveDataClass_GetName, (u32) &EnvelopeFCurveDataClass_CreateInstance,
                                     0x00000000, 0x00000000};
u32 gEnvelopeFCurveDataVtable[10] = {(u32) &EnvelopeFCurveData_Destruct,
                                     (u32) &EnvelopeFCurveData_DeleteDtor,
                                     (u32) &EnvelopeFCurveData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &EnvelopeFCurveData_Load,
                                     (u32) &EnvelopeFCurveData_CreatePlayer,
                                     (u32) &EnvelopeFCurveData_GetFrameCount,
                                     0x00000000,
                                     0x00000000};
