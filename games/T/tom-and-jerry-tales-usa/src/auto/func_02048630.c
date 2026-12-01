#include "m2c.h"

extern void *data_021af4d0;

s32 func_020550c8(void *, M2C_UNK, u32);

s32 FS_SeekFile(void *, s32, M2C_UNK);

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

void func_02048630(void *arg0) {
    *(M2C_S8 *) ((s8 *) arg0 + 0) = *(M2C_S8 *) ((s8 *) data_021af4d0 + 124);
}
