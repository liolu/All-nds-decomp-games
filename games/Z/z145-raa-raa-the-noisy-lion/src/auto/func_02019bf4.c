/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201a210();             /* extern */
extern M2C_UNK data_02070a6c;

void *func_02019bf4(void *arg0, s32 arg1) {
    func_0201a210(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02070a6c;
    M2C_FIELD(arg0, s32 *, 0x3C)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x3A)    = 1;
    return arg0;
}
