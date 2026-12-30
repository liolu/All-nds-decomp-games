/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 TrailEffectParam_Load[];
extern u8 TrailEffectParam_Destruct[];
extern u8 TrailEffectParam_DeleteDtor[];
extern u8 ObjMotionEventClass_CreateInstance[];
extern u8 ObjMotionEventClass_GetName[];

u32 gTrailEffectParamVtable[8]     = {(u32) &TrailEffectParam_Destruct,
                                      (u32) &TrailEffectParam_DeleteDtor,
                                      (u32) &SharedPtrCtrl_GetZero,
                                      (u32) &SharedPtrCtrl_DisposeNoop,
                                      (u32) &SharedPtrCtrl_GetDeleterNull,
                                      (u32) &TrailEffectParam_Load,
                                      0x00000000,
                                      0x00000000};
u32 gObjMotionEventClassVtable[11] = {(u32) &ObjMotionEventClass_GetName,
                                      (u32) &ObjMotionEventClass_CreateInstance,
                                      0x00000000,
                                      0x00000000,
                                      (u32) &SharedPtrCtrl_BaseDtor,
                                      (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                      (u32) &SharedPtrCtrl_GetZero,
                                      (u32) &SharedPtrCtrl_DisposeNoop,
                                      (u32) &SharedPtrCtrl_GetDeleterNull,
                                      0x00000000,
                                      0x00000000};
