/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov018_02225f74();                      /* extern */

void *func_ov018_02225f54(void *arg0) {
    func_ov018_02225f74();
    M2C_FIELD(arg0, s8 *, 0x68)  = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = -1;
    M2C_FIELD(arg0, s32 *, 0x70) = 0x15;
    return arg0;
}
