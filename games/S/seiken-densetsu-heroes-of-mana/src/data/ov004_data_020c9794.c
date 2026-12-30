/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SinFCurveData_GetFrameCount[];
extern u8 SinFCurveData_TouchStatic[];
extern u8 SinFCurveData_CreatePlayer[];
extern u8 SinFCurveData_Load[];
extern u8 SinFCurveData_Destruct[];
extern u8 SinFCurveData_DeleteDtor[];
extern u8 SinFCurveDataClass_CreateInstance[];
extern u8 SinFCurveDataClass_GetName[];

u32 data_ov004_020c9794[4]   = {(u32) &SinFCurveDataClass_GetName, (u32) &SinFCurveDataClass_CreateInstance, 0x00000000,
                                0x00000000};
u32 gSinFCurveDataVtable[10] = {(u32) &SinFCurveData_Destruct,
                                (u32) &SinFCurveData_DeleteDtor,
                                (u32) &SinFCurveData_TouchStatic,
                                (u32) &SharedPtrCtrl_DisposeNoop,
                                (u32) &SharedPtrCtrl_GetDeleterNull,
                                (u32) &SinFCurveData_Load,
                                (u32) &SinFCurveData_CreatePlayer,
                                (u32) &SinFCurveData_GetFrameCount,
                                0x00000000,
                                0x00000000};
