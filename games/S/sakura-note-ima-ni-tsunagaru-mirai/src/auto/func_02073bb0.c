#include "m2c.h"

M2C_UNK func_02074104();            /* extern */
extern M2C_UNK data_021b1b9c;

void func_02073bb0(void *arg0) {
    M2C_FIELD(&data_021b1b9c, s32 *, 8)   = 0;
    M2C_FIELD(&data_021b1b9c, s32 *, 0xC) = 0;
    func_02074104(arg0, arg0 + 0x118, arg0 + 0x178);
    M2C_FIELD((void *) 0x04000000, s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00) | (M2C_FIELD(arg0, s32 *, 0x2CC) << 8));
    M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
        (s32) ((M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00) | (M2C_FIELD(arg0, s32 *, 0x2D0) << 8));
}
