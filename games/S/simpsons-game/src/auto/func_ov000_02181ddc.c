/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern M2C_UNK data_ov000_02199aa0;

s32 func_ov000_02181ddc(void *arg0) {
    return *((M2C_UNK *) ((s8 *) &data_ov000_02199aa0 + (M2C_FIELD(arg0, s32 *, 0x1C0) * 0x34)));
}
