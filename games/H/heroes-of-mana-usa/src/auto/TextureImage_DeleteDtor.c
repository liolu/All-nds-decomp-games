#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
s32 TextureMemory_GetInstancePtr();                          /* extern */
M2C_UNK TextureMemory_QueueImageFree(s32, s32, s32);         /* extern */
extern M2C_UNK data_ov004_020cd6f0;

void *TextureImage_DeleteDtor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cd6f0;
    TextureMemory_QueueImageFree(TextureMemory_GetInstancePtr(), M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
    MSL_OperatorDelete(arg0);
    return arg0;
}
