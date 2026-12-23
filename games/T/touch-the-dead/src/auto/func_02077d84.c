/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020775b0();                 /* extern */

void *func_02077d84(void *arg0, s32 arg1) {
    func_020775b0(arg0, 0);
    M2C_FIELD(arg0, s32 *, 0xC)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    return arg0;
}
