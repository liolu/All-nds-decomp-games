#include "m2c.h"

extern M2C_UNK data_02094158;

u16 func_02034e04(void *arg0, s32 arg1) {
    return *(u16 *) ((s8 *) (M2C_FIELD(arg0, s8 *, 0x1F2C) * 2) + ((arg1 * 6) + (s32) &data_02094158));
}
