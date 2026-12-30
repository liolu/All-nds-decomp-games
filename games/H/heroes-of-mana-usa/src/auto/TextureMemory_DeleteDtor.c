#include "m2c.h"

M2C_UNK MSL_OperatorDelete(void *);                      /* extern */
M2C_UNK MSL_OperatorDeleteArray(s32);                         /* extern */
M2C_UNK TextureMemory_FreeQueuedImages();                      /* extern */
M2C_UNK TextureMemory_FreeQueuedPalettes(void *);                /* extern */
extern M2C_UNK data_ov004_020cd6b8;

void *TextureMemory_DeleteDtor(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020cd6b8;
    TextureMemory_FreeQueuedImages();
    TextureMemory_FreeQueuedPalettes(arg0);
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x3C));
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x30));
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x20));
    MSL_OperatorDeleteArray(M2C_FIELD(arg0, s32 *, 0x14));
    MSL_OperatorDelete(arg0);
    return arg0;
}
