/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02095c60();                      /* extern */

void *func_02091134(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_02095c60(arg0 + 4);
    func_02095c60(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}
