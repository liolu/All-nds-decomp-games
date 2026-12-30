/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 GEngine_TouchStatic[];
extern u8 GEngine_Destruct[];
extern u8 GEngine_DeleteDtor[];
extern u8 GEngineClass_CreateInstance[];
extern u8 GEngineClass_GetName[];
extern u8 KeyingFCurvePlayer_GetValue[];
extern u8 KeyingFCurvePlayer_Reset[];
extern u8 KeyingFCurvePlayer_GetFrameCount[];
extern u8 KeyingFCurvePlayer_GetFrame[];
extern u8 KeyingFCurvePlayer_Update[];
extern u8 KeyingFCurvePlayer_Destruct[];
extern u8 KeyingFCurvePlayer_DeleteDtor[];

u32 gGEngineClassVtable[4]       = {(u32) &GEngineClass_GetName, (u32) &GEngineClass_CreateInstance, 0x00000000, 0x00000000};
u32 gGEngineVtable[7]            = {(u32) &GEngine_Destruct,
                                    (u32) &GEngine_DeleteDtor,
                                    (u32) &GEngine_TouchStatic,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    0x00000000,
                                    0x00000000};
u32 gKeyingFCurvePlayerVtable[9] = {(u32) &KeyingFCurvePlayer_Destruct,
                                    (u32) &KeyingFCurvePlayer_DeleteDtor,
                                    (u32) &KeyingFCurvePlayer_GetValue,
                                    (u32) &KeyingFCurvePlayer_Reset,
                                    (u32) &KeyingFCurvePlayer_GetFrameCount,
                                    (u32) &KeyingFCurvePlayer_GetFrame,
                                    (u32) &KeyingFCurvePlayer_Update,
                                    0x00000000,
                                    0x00000000};
