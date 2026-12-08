/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov004_021e4d0c(void *arg0) {
    M2C_FIELD((void *) 0x4000010, s32 *, 0) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x1C) << 0x10)));
    M2C_FIELD((void *) 0x4000010, s32 *, 0x1000) =
        (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x1C) << 0x10)));
    return 0;
}
