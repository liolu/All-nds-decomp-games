/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov008_021e25b0(void *arg0) {
    *(s32 *) 0x400001C = (M2C_FIELD(arg0, s32 *, 0x24) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, s32 *, 0x28) << 0x10));
    return 0;
}
