#include "m2c.h"

s32 TextureMemory_GetInstancePtr();                          /* extern */
M2C_UNK TextureMemory_QueuePaletteLoad(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void TexturePalette_QueueUpload(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    TextureMemory_QueuePaletteLoad(TextureMemory_GetInstancePtr(), arg1, arg2, arg3);
}
