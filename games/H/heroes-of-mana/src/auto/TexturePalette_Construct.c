#include "m2c.h"

s32 TextureMemory_GetInstancePtr();                          /* extern */
s32 TextureMemory_AllocPaletteArea(s32, s32);                  /* extern */
s32 TexturePalette_ColorCountForFormat();                          /* extern */
s32 TexturePalette_FormatToGxFormat(void *, s32);               /* extern */
extern M2C_UNK data_ov004_020cd8a8;

void *TexturePalette_Construct(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;

    var_r2                         = arg2;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cd8a8;
    if (var_r2 < 0) {
        var_r2 = TexturePalette_ColorCountForFormat();
    }
    M2C_FIELD(arg0, s32 *, 4)    = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = var_r2;
    M2C_FIELD(arg0, s8 *, 8)     = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (var_r2 * 2);
    M2C_FIELD(arg0, s32 *, 0x10) =
        TextureMemory_AllocPaletteArea(TextureMemory_GetInstancePtr(), M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x18) = TexturePalette_FormatToGxFormat(arg0, arg1);
    return arg0;
}
