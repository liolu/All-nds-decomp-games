#include "m2c.h"

M2C_UNK MI_UncompressLZ8(void *, s32);              /* extern */
s32 MSL_OperatorNewArray();                                /* extern */

s32 CmpFile_Decompress(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 4) = (u32) ((u32) M2C_FIELD(arg1, u32 *, 4) >> 8);
    M2C_FIELD(arg0, s32 *, 8) = MSL_OperatorNewArray();
    MI_UncompressLZ8((u8 *) arg1 + 4, M2C_FIELD(arg0, s32 *, 8));
    return 1;
}
