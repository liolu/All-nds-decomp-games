#include "m2c.h"

extern M2C_UNK data_0217aeec;
extern void *data_021c0e20;

s32 func_02031878(s32 arg0, s32 arg1) {
    return ((s32 *) &data_0217aeec)[(arg1 + ((M2C_FIELD(data_021c0e20, u8 *, 0x8e60) * 4) - 4))];
}
