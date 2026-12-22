#include "m2c.h"

extern M2C_UNK data_021d0524;

s32 func_02089ec0(s32 arg0) {
    return (0x30 * arg0) + M2C_FIELD(&data_021d0524, s32 *, 8);
}
