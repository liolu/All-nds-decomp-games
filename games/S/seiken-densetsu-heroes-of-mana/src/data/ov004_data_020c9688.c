/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 TexturePltPool_TouchStatic[];
extern u8 TexturePltPool_Destruct[];
extern u8 TexturePltPool_DeleteDtor[];
extern u8 TexturePltPool_Insert[];
extern u8 TexturePltPool_Acquire[];
extern u8 TexturePltPool_ReleasePalette[];
extern u8 TexturePltPoolClass_CreateInstance[];
extern u8 TexturePltPoolClass_GetName[];

u32 gTexturePltPoolClassVtable[4] = {(u32) &TexturePltPoolClass_GetName, (u32) &TexturePltPoolClass_CreateInstance, 0x00000000,
                                     0x00000000};
u32 gTexturePltPoolVtable[10]     = {(u32) &TexturePltPool_Destruct,
                                     (u32) &TexturePltPool_DeleteDtor,
                                     (u32) &TexturePltPool_TouchStatic,
                                     (u32) &SharedPtrCtrl_DisposeNoop,
                                     (u32) &SharedPtrCtrl_GetDeleterNull,
                                     (u32) &TexturePltPool_Insert,
                                     (u32) &TexturePltPool_Acquire,
                                     (u32) &TexturePltPool_ReleasePalette,
                                     0x00000000,
                                     0x00000000};
