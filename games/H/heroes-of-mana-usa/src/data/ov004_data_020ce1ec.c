/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 TexAnimData_CreatePlayer[];
extern u8 TexAnimData_Load[];
extern u8 NceTextureData_TouchStatic[];
extern u8 NceTextureData_Destruct[];
extern u8 NceTextureData_DeleteDtor[];
extern u8 NceTextureDataClass_CreateInstance[];
extern u8 NceTextureDataClass_GetName[];
extern u8 SharedPtrCtrl_ObjModel_DeleteDtor[];
extern u8 SharedPtrCtrl_ObjModel_Dtor[];

u32 gNceTextureDataClassVtable[4] = {(u32) &NceTextureDataClass_GetName, (u32) &NceTextureDataClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gNceTextureDataVtable[33]     = {(u32) &NceTextureData_Destruct,
                                     (u32) &NceTextureData_DeleteDtor,
                                     (u32) &NceTextureData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &TexAnimData_Load,
                                     (u32) &TexAnimData_CreatePlayer,
                                     0x00000000,
                                     0x00000000,
                                     (u32) &SharedPtrCtrl_ObjModel_Dtor,
                                     (u32) &SharedPtrCtrl_ObjModel_DeleteDtor,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000,
                                     0x00000000};
