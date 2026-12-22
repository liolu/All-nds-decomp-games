/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021964();                      /* extern */
extern M2C_UNK data_0206db80;

void *func_020214bc(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206db80;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    func_02021964(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
