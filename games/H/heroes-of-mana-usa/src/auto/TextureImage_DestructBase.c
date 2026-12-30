#include "m2c.h"

s32 TextureMemory_GetInstancePtr();                          /* extern */
M2C_UNK TextureMemory_QueueImageFree(s32, s32, s32);         /* extern */
extern M2C_UNK data_ov004_020cd6f0;

void *TextureImage_DestructBase(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cd6f0;
    TextureMemory_QueueImageFree(TextureMemory_GetInstancePtr(), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
    return arg0;
}
