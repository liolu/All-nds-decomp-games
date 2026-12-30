#include "m2c.h"

s32 TextureMemory_GetInstancePtr();                          /* extern */
M2C_UNK TextureMemory_SetDeferred(s32, M2C_UNK);          /* extern */
M2C_UNK TextureMemory_FlushTransfers();                      /* extern */
extern M2C_UNK data_ov004_020cfad0;

void AikyoEffect_FlushVram(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;

    if ((s32) M2C_FIELD(&data_ov004_020cfad0, s32 *, 0x650) <= 0) {
        return;
    }
    temp_r0 = TextureMemory_GetInstancePtr();
    if (arg0 != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    TextureMemory_SetDeferred(temp_r0, var_r1);
    TextureMemory_GetInstancePtr();
    TextureMemory_FlushTransfers();
}
