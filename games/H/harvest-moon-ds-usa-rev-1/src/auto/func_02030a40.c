#include "m2c.h"

extern M2C_UNK data_021862a0;
extern void *data_021cba20;

s32 func_02030a40(s32 arg0, s32 arg1) {
    return ((s32 *) &data_021862a0)[(arg1 + ((M2C_FIELD(data_021cba20, u8 *, 0x8e60) * 4) - 4))];
}
