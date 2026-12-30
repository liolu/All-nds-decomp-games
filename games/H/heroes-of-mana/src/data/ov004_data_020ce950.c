/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 SharedPtrCtrl_Data_DeleteDtor[];
extern u8 SharedPtrCtrl_Data_Dtor[];
extern u8 ObjMotionEventDataClass_CreateInstance[];
extern u8 ObjMotionEventDataClass_GetName[];

u32 gObjMotionEventDataClassVtable[19] = {(u32) &ObjMotionEventDataClass_GetName,
                                          (u32) &ObjMotionEventDataClass_CreateInstance,
                                          0x00000000,
                                          0x00000000,
                                          (u32) &SharedPtrCtrl_BaseDtor,
                                          (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                          (u32) &SharedPtrCtrl_GetZero,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          0x00000000,
                                          0x00000000,
                                          (u32) &SharedPtrCtrl_Data_Dtor,
                                          (u32) &SharedPtrCtrl_Data_DeleteDtor,
                                          (u32) &SharedPtrCtrl_GetZero,
                                          (u32) &SharedPtrCtrl_DisposeNoop,
                                          (u32) &SharedPtrCtrl_GetDeleterNull,
                                          0x00000000,
                                          0x00000000,
                                          0x00000000};
