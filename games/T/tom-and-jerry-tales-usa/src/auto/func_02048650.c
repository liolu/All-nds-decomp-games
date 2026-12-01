#include "m2c.h"

extern void *data_021af4d0;

s32 func_020550c8(void *, M2C_UNK, u32);

s32 FS_SeekFile(void *, s32, M2C_UNK);

typedef struct {
    s32 f0;
    s32 f1;
} M2C_S8;

s32 func_02048650(u32 arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(data_021af4d0, void **, 0x84);
    if (arg0 >= (u32) M2C_FIELD(temp_r2, u32 *, 8)) {
        return 0;
    }
    return M2C_FIELD((temp_r2 + (arg0 * 0x10)), s32 *, 0x14);
}
