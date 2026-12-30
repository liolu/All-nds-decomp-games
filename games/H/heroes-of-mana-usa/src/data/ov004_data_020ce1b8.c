/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 TexAnimData_CreatePlayer[];
extern u8 TexAnimData_Load[];
extern u8 GifTextureData_TouchStatic[];
extern u8 GifTextureData_DeleteDtor[];
extern u8 GifTextureData_Destruct[];
extern u8 GifTextureDataClass_CreateInstance[];
extern u8 GifTextureDataClass_GetName[];

u32 gGifTextureDataClassVtable[4] = {(u32) &GifTextureDataClass_GetName, (u32) &GifTextureDataClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gGifTextureDataVtable[9]      = {(u32) &GifTextureData_Destruct,
                                     (u32) &GifTextureData_DeleteDtor,
                                     (u32) &GifTextureData_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &TexAnimData_Load,
                                     (u32) &TexAnimData_CreatePlayer,
                                     0x00000000,
                                     0x00000000};
