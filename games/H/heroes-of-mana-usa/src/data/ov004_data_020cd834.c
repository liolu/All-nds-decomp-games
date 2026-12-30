/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 TextureImagePoolClass_CreateInstance[];
extern u8 TextureImagePoolClass_GetName[];

u32 gTextureImagePoolClassVtable[11] = {(u32) &TextureImagePoolClass_GetName,
                                        (u32) &TextureImagePoolClass_CreateInstance,
                                        0x00000000,
                                        0x00000000,
                                        (u32) &SharedPtrCtrl_BaseDtor,
                                        (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                        (u32) &SharedPtrCtrl_GetZero,
                                        (u32) &SharedPtrCtrl_DisposeNoop,
                                        (u32) &SharedPtrCtrl_GetDeleterNull,
                                        0x00000000,
                                        0x00000000};
