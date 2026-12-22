/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02034e90();                            /* extern */
extern M2C_UNK data_0206f1c8;

void *func_02033858(void *arg0, s16 arg1, s32 arg2) {
    func_02034e90();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0206f1c8;
    M2C_FIELD(arg0, s32 *, 0x1C)   = arg2;
    M2C_FIELD(arg0, s16 *, 0x20)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    return arg0;
}
