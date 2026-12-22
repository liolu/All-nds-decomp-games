#include "m2c.h"

extern M2C_UNK data_021bc324;

u32 func_02037124(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x58) != 0) {
        return M2C_FIELD(arg0, u32 *, 0x60);
    }
    return (u32) * ((M2C_UNK *) ((s8 *) &data_021bc324 + (arg1 * 4))) >> 5;
}
