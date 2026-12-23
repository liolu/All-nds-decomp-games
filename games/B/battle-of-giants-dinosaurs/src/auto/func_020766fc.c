/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076720();                 /* extern */
s32 func_02076744();                                /* extern */

void *func_020766fc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 4;
    M2C_FIELD(arg0, s32 *, 4) = 4;
    M2C_FIELD(arg0, s32 *, 8) = 0x1000;
    func_02076720(arg0 + 0xC, func_02076744());
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return arg0;
}
