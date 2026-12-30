/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 TrailEffectParam_Load[];
extern u8 TrailEffectParam_Destruct[];
extern u8 TrailEffectParam_DeleteDtor[];

u32 gTrailEffectParamVtable[8] = {(u32) &TrailEffectParam_Destruct,
                                  (u32) &TrailEffectParam_DeleteDtor,
                                  (u32) &SharedPtrCtrl_GetZero,
                                  (u32) &SharedPtrCtrl_DisposeNoop,
                                  (u32) &SharedPtrCtrl_GetDeleterNull,
                                  (u32) &TrailEffectParam_Load,
                                  0x00000000,
                                  0x00000000};
