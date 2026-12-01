#include "m2c.h"

M2C_UNK func_02054738(void *, M2C_UNK);

s32 FSi_FindPath(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *);

s32 FS_SeekDir(M2C_UNK, M2C_UNK *);

s32 FS_FindDir(M2C_UNK arg0, M2C_UNK arg1) {
    u8 sp0[12];

    if (FSi_FindPath(arg0, arg1, 0, sp0) == 0) {
        return 0;
    }
    return FS_SeekDir(arg0, sp0);
}
