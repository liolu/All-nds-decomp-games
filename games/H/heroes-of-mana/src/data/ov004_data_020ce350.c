/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 WavefrontObjData_TouchStatic[];
extern u8 WavefrontObjData_CreateModel[];
extern u8 WavefrontObjData_Load[];
extern u8 SharedPtrCtrl_WavefrontObj_DeleteDtor[];
extern u8 SharedPtrCtrl_WavefrontObj_Dtor[];
extern u8 WavefrontObjData_Destruct[];
extern u8 WavefrontObjData_DeleteDtor[];

u32 gWavefrontObjDataVtable[18] = {(u32) &WavefrontObjData_Destruct,
                                   (u32) &WavefrontObjData_DeleteDtor,
                                   (u32) &WavefrontObjData_TouchStatic,
                                   (u32) &SharedPtrCtrl_DisposeNoop,
                                   (u32) &SharedPtrCtrl_GetDeleterNull,
                                   (u32) &WavefrontObjData_Load,
                                   (u32) &WavefrontObjData_CreateModel,
                                   0x00000000,
                                   0x00000000,
                                   (u32) &SharedPtrCtrl_WavefrontObj_Dtor,
                                   (u32) &SharedPtrCtrl_WavefrontObj_DeleteDtor,
                                   (u32) &SharedPtrCtrl_GetZero,
                                   (u32) &SharedPtrCtrl_DisposeNoop,
                                   (u32) &SharedPtrCtrl_GetDeleterNull,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000,
                                   0x00000000};
