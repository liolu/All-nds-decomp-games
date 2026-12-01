#include "m2c.h"

M2C_UNK FSi_SendCommand(void *, M2C_UNK);

s32 func_02054c84(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *);

s32 func_02055144(M2C_UNK, M2C_UNK *);

void FS_ReadDir(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    FSi_SendCommand(arg0, 3);
}
