#include "m2c.h"

s32 TextureMemory_GetInstancePtr();                          /* extern */
M2C_UNK TextureMemory_QueuePaletteFree(s32, s32, s32);         /* extern */
extern M2C_UNK data_ov004_020c95f0;

void *TexturePalette_DestructBase(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c95f0;
    TextureMemory_QueuePaletteFree(TextureMemory_GetInstancePtr(), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    return arg0;
}
