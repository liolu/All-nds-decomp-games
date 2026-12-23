/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02066cf8;

void func_02023378(void) {
    if (M2C_FIELD(M2C_FIELD(data_02066cf8, void **, 0), s32 *, 0x14) == 0) {
        M2C_FIELD((void *) 0x04000440, s32 *, 0) = 0;
        M2C_FIELD((void *) 0x04000440, s32 *, 8) = 1;
        M2C_FIELD((void *) 0x04000440, s32 *, 0) = 1;
    } else {
        M2C_FIELD(data_02066cf8, s32 *, 0x10) = 0;
        M2C_FIELD(data_02066cf8, s32 *, 0x30) = 0;
        M2C_FIELD(data_02066cf8, s32 *, 0x2C) = 0;
    }
    data_02066cf8 = NULL;
}
