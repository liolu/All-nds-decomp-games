/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 TextureImage_SetRepeatS[];
extern u8 TextureImage_SetRepeatT[];
extern u8 TextureImage_SetFlipS[];
extern u8 TextureImage_SetFlipT[];
extern u8 TextureImage_SetColor0Transparent[];
extern u8 TextureImage_GetFormat[];
extern u8 TextureImage_GetWidth[];
extern u8 TextureImage_GetHeight[];
extern u8 TextureImage_GetTexWidth[];
extern u8 TextureImage_GetTexHeight[];
extern u8 TextureImage_GetVramAddr[];
extern u8 TextureImage_GetByteSize[];
extern u8 TextureImage_IsRepeatS[];
extern u8 TextureImage_IsRepeatT[];
extern u8 TextureImage_IsFlipS[];
extern u8 TextureImage_IsFlipT[];
extern u8 TextureImage_IsColor0Transparent[];
extern u8 TextureImage_QueueUpload[];
extern u8 TextureImage_ApplyTexParam[];
extern u8 Texture8bpp_Destruct[];
extern u8 Texture8bpp_DeleteDtor[];
extern u8 Texture8bpp_EndEdit[];
extern u8 Texture8bpp_UploadLine[];
extern u8 Texture8bpp_UploadRect[];
extern u8 Texture8bpp_GetPixel[];
extern u8 Texture8bpp_GetLinePtr[];
extern u8 Texture8bpp_GetPixelPtr[];

u32 data_ov004_020cd7e0[29] = {(u32) &Texture8bpp_Destruct,
                               (u32) &Texture8bpp_DeleteDtor,
                               (u32) &TextureImage_SetRepeatS,
                               (u32) &TextureImage_SetRepeatT,
                               (u32) &TextureImage_SetFlipS,
                               (u32) &TextureImage_SetFlipT,
                               (u32) &TextureImage_SetColor0Transparent,
                               (u32) &TextureImage_GetFormat,
                               (u32) &TextureImage_GetWidth,
                               (u32) &TextureImage_GetHeight,
                               (u32) &TextureImage_GetTexWidth,
                               (u32) &TextureImage_GetTexHeight,
                               (u32) &TextureImage_GetVramAddr,
                               (u32) &TextureImage_GetByteSize,
                               (u32) &TextureImage_IsRepeatS,
                               (u32) &TextureImage_IsRepeatT,
                               (u32) &TextureImage_IsFlipS,
                               (u32) &TextureImage_IsFlipT,
                               (u32) &TextureImage_IsColor0Transparent,
                               (u32) &TextureImage_QueueUpload,
                               (u32) &TextureImage_ApplyTexParam,
                               (u32) &Texture8bpp_EndEdit,
                               (u32) &Texture8bpp_UploadLine,
                               (u32) &Texture8bpp_UploadRect,
                               (u32) &Texture8bpp_GetPixel,
                               (u32) &Texture8bpp_GetLinePtr,
                               (u32) &Texture8bpp_GetPixelPtr,
                               0x00000000,
                               0x00000000};
