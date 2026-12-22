/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204a7f8();                            /* extern */
extern M2C_UNK data_020ea1e0;

void *func_020a9344(void *arg0, s32 arg1) {
    func_0204a7f8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ea1e0;
    M2C_FIELD(arg0, s32 *, 0xB4)   = arg1;
    M2C_FIELD(arg0, s8 *, 0x61)    = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)    = 1;
    return arg0;
}
