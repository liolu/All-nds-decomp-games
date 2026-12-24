/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e2b1c;

s32 func_0208f6b4(u16 *arg0) {
    return *M2C_FIELD(((M2C_UNK *) ((s8 *) &data_021e2b1c + ((u8) *arg0 * 0x18))), s32 **, 0xC);
}
