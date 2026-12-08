/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov002_021e5250(void *arg0) {
    *(s32 *) 0x04000014 = (M2C_FIELD(arg0, s32 *, 0x18) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x1C) << 0x10));
    *(s32 *) 0x04001010 = (M2C_FIELD(arg0, s32 *, 0x18) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x1C) << 0x10));
    return 0;
}
