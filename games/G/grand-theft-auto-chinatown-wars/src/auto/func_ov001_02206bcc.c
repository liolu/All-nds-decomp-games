/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d84c;

typedef struct {
    u32 f : 4;
} BF_u32_0_4;

s32 func_ov001_02206bcc(s8 arg0, u32 arg1) {
    M2C_FIELD(&data_ov001_0221d84c, s8 *, 0)  = arg0;
    M2C_FIELD(&data_ov001_0221d84c, u32 *, 8) = arg1;
    if (((s32) arg0 < 0) || ((s32) arg0 > 6)) {
        return 0;
    }
    if ((arg0 == 1) && ((arg1 >> 4) & ~2)) {
        return 0;
    }
    if ((u32) (((BF_u32_0_4 *) ((s8 *) (&data_ov001_0221d84c) + (8)))->f) > 1U) {
        return 0;
    }
    if ((arg0 != 0) && (1 & ((u32) M2C_FIELD(&data_ov001_0221d84c, u32 *, 8) >> 4))) {
        return 0;
    }
    if ((arg0 == 0) && !(1 & ((u32) M2C_FIELD(&data_ov001_0221d84c, u32 *, 8) >> 4))) {
        return 0;
    }
    return 1;
}
