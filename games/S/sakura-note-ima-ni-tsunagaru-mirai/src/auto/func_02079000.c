#include "m2c.h"

M2C_UNK func_02074104(); /* extern */
extern M2C_UNK data_020a47b8;
extern M2C_UNK data_020a48e0;
extern M2C_UNK data_021b1b7c;

void func_02079000(M2C_UNK arg0) {
    func_02074104(arg0, &data_020a47b8, &data_020a48e0);
    M2C_FIELD(&data_021b1b7c, s32 *, 0)           = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 4)           = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 8)           = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 0xC)         = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 0x10)        = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 0x14)        = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 0x18)        = 0;
    M2C_FIELD(&data_021b1b7c, s32 *, 0x1C)        = 0;
    M2C_FIELD((void *) 0x04000000, s32 *, 0)      = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | 0x1D00);
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) = (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | 0x800);
}
