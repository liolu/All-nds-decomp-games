#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
s32 TextureMemory_GetInstancePtr();                          /* extern */
M2C_UNK TextureMemory_QueuePaletteFree(s32, s32, s32);         /* extern */
extern M2C_UNK data_ov004_020c95f0;

void *TexturePalette_DeleteDtor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020c95f0;
    TextureMemory_QueuePaletteFree(TextureMemory_GetInstancePtr(), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14));
    MSL_OperatorDelete(arg0);
    return arg0;
}
