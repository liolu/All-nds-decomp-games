/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 TextureMemory_TouchStatic[];
extern u8 TextureMemory_Destruct[];
extern u8 TextureMemory_DeleteDtor[];
extern u8 SharedPtrCtrl_GetDeleterNull[];
extern u8 SharedPtrCtrl_DisposeNoop[];
extern u8 SharedPtrCtrl_BaseDeleteDtor[];
extern u8 SharedPtrCtrl_GetZero[];
extern u8 SharedPtrCtrl_BaseDtor[];
extern u8 TextureMemoryClass_CreateInstance[];
extern u8 TextureMemoryClass_GetName[];
extern u8 TextureImage_Destruct[];
extern u8 TextureImage_DeleteDtor[];
extern u8 TextureImage_SetRepeatS[];
extern u8 TextureImage_SetRepeatT[];
extern u8 TextureImage_SetFlipS[];
extern u8 TextureImage_SetFlipT[];
extern u8 TextureImage_SetColor0Transparent[];
extern u8 TextureImage_GetFormat[];
extern u8 TextureImage_GetWidth[];
extern u8 TextureImage_GetWidthLog2[];
extern u8 TextureImage_GetHeight[];
extern u8 TextureImage_GetHeightLog2[];
extern u8 TextureImage_GetVramAddr[];
extern u8 TextureImage_GetByteSize[];
extern u8 TextureImage_IsRepeatS[];
extern u8 TextureImage_IsRepeatT[];
extern u8 TextureImage_IsFlipS[];
extern u8 TextureImage_IsFlipT[];
extern u8 TextureImage_IsColor0Transparent[];
extern u8 TextureImage_QueueUpload[];
extern u8 TextureImage_ApplyTexParam[];
extern u8 Texture4bpp_Destruct[];
extern u8 Texture4bpp_DeleteDtor[];
extern u8 Texture4bpp_EndEdit[];
extern u8 Texture4bpp_UploadLine[];
extern u8 Texture4bpp_UploadRect[];
extern u8 Texture4bpp_GetPixel[];
extern u8 Texture4bpp_GetLinePtr[];
extern u8 Texture4bpp_GetPixelPtr[];

u32 gTextureMemoryClassVtable[4] = {(u32) &TextureMemoryClass_GetName, (u32) &TextureMemoryClass_CreateInstance, 0x00000000,
                                    0x00000000};
u32 gTextureMemoryVtable[14]     = {(u32) &TextureMemory_Destruct,
                                    (u32) &TextureMemory_DeleteDtor,
                                    (u32) &TextureMemory_TouchStatic,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    0x00000000,
                                    0x00000000,
                                    (u32) &SharedPtrCtrl_BaseDtor,
                                    (u32) &SharedPtrCtrl_BaseDeleteDtor,
                                    (u32) &SharedPtrCtrl_GetZero,
                                    (u32) &SharedPtrCtrl_DisposeNoop,
                                    (u32) &SharedPtrCtrl_GetDeleterNull,
                                    0x00000000,
                                    0x00000000};
u32 gTextureImageVtable[23]      = {(u32) &TextureImage_Destruct,
                                    (u32) &TextureImage_DeleteDtor,
                                    (u32) &TextureImage_SetRepeatS,
                                    (u32) &TextureImage_SetRepeatT,
                                    (u32) &TextureImage_SetFlipS,
                                    (u32) &TextureImage_SetFlipT,
                                    (u32) &TextureImage_SetColor0Transparent,
                                    (u32) &TextureImage_GetFormat,
                                    (u32) &TextureImage_GetWidth,
                                    (u32) &TextureImage_GetWidthLog2,
                                    (u32) &TextureImage_GetHeight,
                                    (u32) &TextureImage_GetHeightLog2,
                                    (u32) &TextureImage_GetVramAddr,
                                    (u32) &TextureImage_GetByteSize,
                                    (u32) &TextureImage_IsRepeatS,
                                    (u32) &TextureImage_IsRepeatT,
                                    (u32) &TextureImage_IsFlipS,
                                    (u32) &TextureImage_IsFlipT,
                                    (u32) &TextureImage_IsColor0Transparent,
                                    (u32) &TextureImage_QueueUpload,
                                    (u32) &TextureImage_ApplyTexParam,
                                    0x00000000,
                                    0x00000000};
u32 gTexture4bppVtable[29]       = {(u32) &Texture4bpp_Destruct,
                                    (u32) &Texture4bpp_DeleteDtor,
                                    (u32) &TextureImage_SetRepeatS,
                                    (u32) &TextureImage_SetRepeatT,
                                    (u32) &TextureImage_SetFlipS,
                                    (u32) &TextureImage_SetFlipT,
                                    (u32) &TextureImage_SetColor0Transparent,
                                    (u32) &TextureImage_GetFormat,
                                    (u32) &TextureImage_GetWidth,
                                    (u32) &TextureImage_GetWidthLog2,
                                    (u32) &TextureImage_GetHeight,
                                    (u32) &TextureImage_GetHeightLog2,
                                    (u32) &TextureImage_GetVramAddr,
                                    (u32) &TextureImage_GetByteSize,
                                    (u32) &TextureImage_IsRepeatS,
                                    (u32) &TextureImage_IsRepeatT,
                                    (u32) &TextureImage_IsFlipS,
                                    (u32) &TextureImage_IsFlipT,
                                    (u32) &TextureImage_IsColor0Transparent,
                                    (u32) &TextureImage_QueueUpload,
                                    (u32) &TextureImage_ApplyTexParam,
                                    (u32) &Texture4bpp_EndEdit,
                                    (u32) &Texture4bpp_UploadLine,
                                    (u32) &Texture4bpp_UploadRect,
                                    (u32) &Texture4bpp_GetPixel,
                                    (u32) &Texture4bpp_GetLinePtr,
                                    (u32) &Texture4bpp_GetPixelPtr,
                                    0x00000000,
                                    0x00000000};
