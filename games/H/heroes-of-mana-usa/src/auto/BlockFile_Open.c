#include "m2c.h"

M2C_UNK BlockFile_Reset();                      /* extern */

s32 BlockFile_Open(void *arg0, void *arg1) {
    BlockFile_Reset();
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    return 1;
}
