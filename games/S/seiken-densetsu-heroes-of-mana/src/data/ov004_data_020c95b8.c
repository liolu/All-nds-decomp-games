/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 TextureImagePool_TouchStatic[];
extern u8 TextureImagePool_Destruct[];
extern u8 TextureImagePool_DeleteDtor[];
extern u8 TextureImagePool_Insert[];
extern u8 TextureImagePool_Acquire[];
extern u8 TextureImagePool_ReleaseImage[];
extern u8 TextureImagePoolClass_CreateInstance[];
extern u8 TextureImagePoolClass_GetName[];

u32 gTextureImagePoolClassVtable[4] = {(u32) &TextureImagePoolClass_GetName, (u32) &TextureImagePoolClass_CreateInstance,
                                       0x00000000, 0x00000000};
u32 gTextureImagePoolVtable[10]     = {(u32) &TextureImagePool_Destruct,
                                       (u32) &TextureImagePool_DeleteDtor,
                                       (u32) &TextureImagePool_TouchStatic,
                                       (u32) &SharedPtrCtrl_DisposeNoop,
                                       (u32) &SharedPtrCtrl_GetDeleterNull,
                                       (u32) &TextureImagePool_Insert,
                                       (u32) &TextureImagePool_Acquire,
                                       (u32) &TextureImagePool_ReleaseImage,
                                       0x00000000,
                                       0x00000000};
