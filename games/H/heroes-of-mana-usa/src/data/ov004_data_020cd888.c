/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 TexturePalette_Destruct[];
extern u8 TexturePalette_DeleteDtor[];
extern u8 TexturePalette_GetFormat[];
extern u8 TexturePalette_GetColorCount[];
extern u8 TexturePalette_GetVramAddr[];
extern u8 TexturePalette_GetByteSize[];
extern u8 TexturePalette_QueueUpload[];
extern u8 TexturePalette_ApplyPlttBase[];
extern u8 Palette16_Destruct[];
extern u8 Palette16_DeleteDtor[];
extern u8 Palette16_UploadColors[];
extern u8 Palette16_SetColor[];
extern u8 Palette16_EndEdit[];
extern u8 Palette16_GetColor[];

u32 gTexturePaletteVtable[10] = {(u32) &TexturePalette_Destruct,
                                 (u32) &TexturePalette_DeleteDtor,
                                 (u32) &TexturePalette_GetFormat,
                                 (u32) &TexturePalette_GetColorCount,
                                 (u32) &TexturePalette_GetVramAddr,
                                 (u32) &TexturePalette_GetByteSize,
                                 (u32) &TexturePalette_QueueUpload,
                                 (u32) &TexturePalette_ApplyPlttBase,
                                 0x00000000,
                                 0x00000000};
u32 gPalette16Vtable[14]      = {(u32) &Palette16_Destruct,
                                 (u32) &Palette16_DeleteDtor,
                                 (u32) &TexturePalette_GetFormat,
                                 (u32) &TexturePalette_GetColorCount,
                                 (u32) &TexturePalette_GetVramAddr,
                                 (u32) &TexturePalette_GetByteSize,
                                 (u32) &TexturePalette_QueueUpload,
                                 (u32) &TexturePalette_ApplyPlttBase,
                                 (u32) &Palette16_UploadColors,
                                 (u32) &Palette16_SetColor,
                                 (u32) &Palette16_EndEdit,
                                 (u32) &Palette16_GetColor,
                                 0x00000000,
                                 0x00000000};
