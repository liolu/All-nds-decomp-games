/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov004_021de89c(void *arg0) {
    *(s32 *) 0x4001010 = (M2C_FIELD(arg0, s32 *, 0x18) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x1C) << 0x10));
    return 0;
}
