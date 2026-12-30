/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 TexturePalette_GetFormat[];
extern u8 TexturePalette_GetColorCount[];
extern u8 TexturePalette_GetVramAddr[];
extern u8 TexturePalette_GetByteSize[];
extern u8 TexturePalette_QueueUpload[];
extern u8 TexturePalette_ApplyPlttBase[];
extern u8 Palette256_Destruct[];
extern u8 Palette256_DeleteDtor[];
extern u8 Palette256_UploadColors[];
extern u8 Palette256_SetColor[];
extern u8 Palette256_EndEdit[];
extern u8 Palette256_GetColor[];

u32 data_ov004_020cd908[14] = {(u32) &Palette256_Destruct,
                               (u32) &Palette256_DeleteDtor,
                               (u32) &TexturePalette_GetFormat,
                               (u32) &TexturePalette_GetColorCount,
                               (u32) &TexturePalette_GetVramAddr,
                               (u32) &TexturePalette_GetByteSize,
                               (u32) &TexturePalette_QueueUpload,
                               (u32) &TexturePalette_ApplyPlttBase,
                               (u32) &Palette256_UploadColors,
                               (u32) &Palette256_SetColor,
                               (u32) &Palette256_EndEdit,
                               (u32) &Palette256_GetColor,
                               0x00000000,
                               0x00000000};
