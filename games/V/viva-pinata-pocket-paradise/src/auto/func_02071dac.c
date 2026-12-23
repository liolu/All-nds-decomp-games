/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02071924();                            /* extern */

void *func_02071dac(void *arg0) {
    func_02071924();
    M2C_FIELD(arg0, s32 *, 0x224) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s16 *, 0x23C) = 0;
    return arg0;
}
