/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 KeyingFCurveKey_Destruct[];
extern u8 KeyingFCurveKey_GetDuration[];
extern u8 KeyingFCurveKey_GetValue[];
extern u8 KeyingFCurveKey_Load[];
extern u8 KeyingFCurveKey_DeleteDtor[];

u32 gKeyingFCurveKeyVtable[10] = {(u32) &KeyingFCurveKey_Destruct,
                                  (u32) &KeyingFCurveKey_DeleteDtor,
                                  (u32) &SharedPtrCtrl_GetZero,
                                  (u32) &SharedPtrCtrl_DisposeNoop,
                                  (u32) &SharedPtrCtrl_GetDeleterNull,
                                  (u32) &KeyingFCurveKey_Load,
                                  (u32) &KeyingFCurveKey_GetDuration,
                                  (u32) &KeyingFCurveKey_GetValue,
                                  0x00000000,
                                  0x00000000};
